#include "synth.h"
#include "mappresets.h"
#include "userosc.h"
#include "float_math.h"
#include "manifest_params.h"
#include "synth_random.h"
#include "stuff_util.h"

#define N_PRESETS_PER_BANK (USER_PARAM__Preset__max + 1)
#define N_PRESETS (N_PRESETS_PER_BANK * 2)

static const float synth_sr_ratio = k_samplerate / (float)SYNTH_SAMPLERATE;
static SynthVoice synth;
static int16_t preset_idx0 = -1, preset_idx, random_preset = -1;
static uint16_t prev_pitch;
static uint8_t do_trigger;
static float extra_filter_mod, gain, fm;
static uint16_t retrig_time;
static int8_t extra_filter_mod_sign;
#define NO_ATTACK 2
#define ALWAYS_SUSTAIN 1
static uint8_t amp_eg_mode, alt_waves;
static uint8_t drum_mode, drum_mode_preset_window;

void OSC_INIT(uint32_t platform, uint32_t api)
{
    (void) platform;
    (void) api;
    init_SynthVoice(&synth);
}

static inline void update_inc(const user_osc_param_t *const params)
{
    if (prev_pitch == params->pitch)
        return;
    prev_pitch = params->pitch;
    float inc = osc_w0f_for_note((params->pitch) >> 8, params->pitch & 0xFF);
    inc *= synth_sr_ratio;
    synth.osc1_base_freq = inc * fastpow2f(synth.osc1_semitones / 12);
    synth.osc2_base_freq = inc * fastpow2f(synth.osc2_semitones / 12);
    BasicOscillator_setFrequency(&synth.osc1, synth.osc1_base_freq);
    BasicOscillator_setFrequency(&synth.osc2, synth.osc2_base_freq);
}

void OSC_CYCLE(const user_osc_param_t *const params, int32_t *yn, const uint32_t frames)
{
    static float out0, out1;
    static uint32_t sr_conv_count;
    static uint16_t retrig_counter;
    static float retrig_amp;
    if (preset_idx != preset_idx0)
    {    
        SynthParams sp;
        get_preset(&sp, preset_idx);
        if (amp_eg_mode & NO_ATTACK)
            sp.amp_attack = 0;
        if (amp_eg_mode & ALWAYS_SUSTAIN)
            sp.amp_sustain = 1;
        if (alt_waves)
        {
            uint8_t osc_type = alt_waves - 1;
            if (osc_type >= (uint8_t)OSC_WT)
            {
                uint8_t wt_slot = osc_type - (uint8_t)OSC_WT;
                if (wt_slot >= 4) wt_slot++; // skip hihat
                osc_type = (uint8_t)OSC_WT;
                sp.wt1_slot = wt_slot;
                sp.wt2_slot = wt_slot;
            }
            sp.osc1_type = osc_type;
            sp.osc2_type = osc_type;
        }
        if (fm > 0)
        {
            sp.osc2_to_osc1_fm = 1;
            float delta = 0.499999f;
            if (sp.osc1_semitones < 0)
                delta *= -1;
            sp.osc1_semitones = (int)(sp.osc1_semitones + delta);
            sp.osc2_mix = fm;
        }
        SynthVoice_set_params(&synth, &sp);
        preset_idx0 = preset_idx;
    }
    if (retrig_time)
    {
        retrig_counter += frames;
        if (do_trigger)
            retrig_amp = 1;
        else if (retrig_counter >= retrig_time)
        {
            retrig_amp *= .5;
            do_trigger = 1;
        }
    }
    else
        retrig_amp = 1;
    if (do_trigger)
    {
        retrig_counter = 0;
        do_trigger = 0;
        prev_pitch = 0;
        SynthVoice_trigger(&synth);
    }
    update_inc(params);

    const float shape_lfo = q31_to_f32(params->shape_lfo);
    const float flt_mod = shape_lfo + extra_filter_mod * extra_filter_mod_sign;

    OSC_LOOP(y, yn, frames)
    {
        sr_conv_count += SYNTH_SAMPLERATE;
        if (sr_conv_count >= k_samplerate)
        {
            sr_conv_count -= k_samplerate;
            out0 = out1;
            out1 = SynthVoice_process(&synth, flt_mod);
            out1 *= gain * retrig_amp;
        }
        const float out = out0 + (out1 - out0) * sr_conv_count / k_samplerate;
        *(y++) = safe_f32_to_q31(out);
    }
}

void OSC_NOTEON(const user_osc_param_t *const params)
{
    static int rand_seeded;
    if (!rand_seeded)
    {
        synth_random_reset(params->pitch * 2671);
        rand_seeded = 1;
    }
    do_trigger = 1;
    if (drum_mode)
        preset_idx = (175 - drum_mode_preset_window) + ((params->pitch) >> 8) % 24;
    else if (random_preset >= 0)
        preset_idx = (random_preset + (synth_random() & 0x3)) % N_PRESETS;
}

void OSC_NOTEOFF(const user_osc_param_t *const params)
{
    (void) params;
    SynthVoice_release(&synth);
}


void OSC_PARAM(uint16_t index, uint16_t value)
{
    static uint8_t bank_offset, preset;
    switch (index)
    {
        case USER_PARAM__Preset__idx:
            preset = value;
            if (drum_mode)
                drum_mode_preset_window = preset;
            else if (random_preset >= 0)
                random_preset = bank_offset + preset;
            else
                preset_idx = bank_offset + preset;
            break;
        case USER_PARAM__Bank__idx:
            if (value == 4)
            {
                drum_mode = 1;
                drum_mode_preset_window = preset;
            }
            else
            {
                drum_mode = 0;
                if (value >= 2)
                {
                    value -= 2;
                    bank_offset = value * N_PRESETS_PER_BANK;
                    random_preset = bank_offset + preset;
                }
                else
                {
                    bank_offset = value * N_PRESETS_PER_BANK;
                    preset_idx = bank_offset + preset;
                    random_preset = -1;
                }
            }
            break;
        case USER_PARAM__Gain__idx:
            gain = 1 + 9 * value / 100.0f;
            break;
        case USER_PARAM__Modifiers__idx:
            if (value <= 3)
            {
                amp_eg_mode = value;
                extra_filter_mod_sign = 1;
            }
            else
            {
                amp_eg_mode = 0;
                extra_filter_mod_sign = -1;
            }
            preset_idx0 = -1;
            break;
        case USER_PARAM__Waveform__idx:
            alt_waves = value;
            preset_idx0 = -1;
            break;
        case USER_PARAM__FM__idx:
            fm = value / 100.0f;
            preset_idx0 = -1;
            break;
        case k_user_osc_param_shape:
            extra_filter_mod = param_val_to_f32(value);
            break;
        case k_user_osc_param_shiftshape:
            retrig_time = param_val_to_f32(value) * k_samplerate;
            break;
        default:
            break;
    }
}
