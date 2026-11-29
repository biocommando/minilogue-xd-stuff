#include "synth.h"
#include "basic_oscillator.h"
#include "moog_filter.h"
#include "adsr_envelope.h"
#include "synth_random.h"
#include "wt_slots.h"
#include <stdlib.h>
#include <string.h>

void init_SynthVoice(SynthVoice *sv)
{
    sv->osc1_type = 0;
    sv->osc2_type = 0;
    sv->osc1_mix = 1;
    sv->osc2_mix = 1;
    sv->fm_on = 0;
    #define SAMPLERATE 36000
    sv->sample_rate = SAMPLERATE;
    init_MicrotrackerMoog(&sv->filter, SAMPLERATE);
    init_BasicOscillator(&sv->osc1, SAMPLERATE);
    init_BasicOscillator(&sv->osc2, SAMPLERATE);
    #undef SAMPLERATE

    size_t wts_size;
    const int8_t *wts_data = get_wt_slot(0, &wts_size);
    BasicOscillator_setWavetable(&sv->osc1, wts_data, wts_size);
    BasicOscillator_setWaveTableParams(&sv->osc1, 0, 1);
    BasicOscillator_setWavetable(&sv->osc2, wts_data, wts_size);
    BasicOscillator_setWaveTableParams(&sv->osc2, 0, 1);

    init_AdsrEnvelope(&sv->amp_envelope);
    init_AdsrEnvelope(&sv->filter_envelope);
}

float SynthVoice_process(SynthVoice *sv, float flt_mod)
{
    float v = 0;

    if (sv->fm_on)
    {
        BasicOscillator_calculateNext(&sv->osc1);
        BasicOscillator_calculateNext(&sv->osc2);
        const float o2_value = BasicOscillator_getValue(&sv->osc2, (enum OscType)sv->osc2_type) * sv->osc2_mix;
        v = BasicOscillator_getValueFm(&sv->osc1, (enum OscType)sv->osc1_type, o2_value) * sv->osc1_mix;
    }
    else
    {
        if (sv->osc1_mix > 0)
        {
            BasicOscillator_calculateNext(&sv->osc1);
            v += BasicOscillator_getValue(&sv->osc1, (enum OscType)sv->osc1_type) * sv->osc1_mix;
        }
        if (sv->osc2_mix > 0)
        {
            BasicOscillator_calculateNext(&sv->osc2);
            v += BasicOscillator_getValue(&sv->osc2, (enum OscType)sv->osc2_type) * sv->osc2_mix;
        }
    }
    AdsrEnvelope_calculateNext(&sv->filter_envelope);
    float e = AdsrEnvelope_getEnvelope(&sv->filter_envelope);
    if (sv->env_to_pitch)
    {
        BasicOscillator_setFrequency(&sv->osc1, sv->osc1_base_freq * e);
        BasicOscillator_setFrequency(&sv->osc2, sv->osc2_base_freq * e);
        MicrotrackerMoog_setModulation(&sv->filter, flt_mod);
    }
    else
    {
        MicrotrackerMoog_setModulation(&sv->filter, e * sv->filter_mod_amount + flt_mod);
    }

    if (sv->noise_amount > 0)
    {
        v += sv->noise_amount * (1 - synth_randomf());
    }

    if (sv->distortion > 0)
    {
        v = v * (1 + sv->distortion);
        v = v > 1 ? 1 : (v < -1 ? -1 : v);
    }

    v = MicrotrackerMoog_calculate(&sv->filter, v);

    AdsrEnvelope_calculateNext(&sv->amp_envelope);
    v *= AdsrEnvelope_getEnvelope(&sv->amp_envelope);
    return v;
}

void SynthVoice_release(SynthVoice *sv)
{
    AdsrEnvelope_release(&sv->amp_envelope);
    AdsrEnvelope_release(&sv->filter_envelope);
}

void SynthVoice_set_params(SynthVoice *sv, const SynthParams *params)
{
    //sv->osc1_base_freq = note_to_hz(modified_key + params->osc1_semitones);
    sv->osc1_semitones = params->osc1_semitones + params->note_offset;
    sv->osc2_semitones = params->osc2_semitones + params->note_offset;
    //BasicOscillator_setFrequency(&sv->osc1, sv->osc1_base_freq);
    sv->osc1_type = params->osc1_type;
    sv->osc1_mix = params->osc1_mix;
    //sv->osc2_base_freq = note_to_hz(modified_key + params->osc2_semitones);
    //BasicOscillator_setFrequency(&sv->osc2, sv->osc2_base_freq);
    sv->osc2_type = params->osc2_type;
    sv->osc2_mix = params->osc2_mix;

    sv->fm_on = params->osc2_to_osc1_fm;

    AdsrEnvelope_setAttack(&sv->amp_envelope, sv->sample_rate * 4 * params->amp_attack);
    AdsrEnvelope_setDecay(&sv->amp_envelope, sv->sample_rate * 4 * params->amp_decay);
    AdsrEnvelope_setSustain(&sv->amp_envelope, params->amp_sustain);
    AdsrEnvelope_setRelease(&sv->amp_envelope, sv->sample_rate * 4 * params->amp_release);

    AdsrEnvelope_setAttack(&sv->filter_envelope, sv->sample_rate * 4 * params->filter_attack);
    AdsrEnvelope_setDecay(&sv->filter_envelope, sv->sample_rate * 4 * params->filter_decay);
    AdsrEnvelope_setSustain(&sv->filter_envelope, params->filter_sustain);
    AdsrEnvelope_setRelease(&sv->filter_envelope, sv->sample_rate * 4 * params->filter_release);

    MicrotrackerMoog_setCutoff(&sv->filter, params->filter_cutoff);
    MicrotrackerMoog_setResonance(&sv->filter, params->filter_resonance);
    sv->filter_mod_amount = params->filter_mod_amount;

    sv->distortion = params->distortion * 100;
    sv->env_to_pitch = params->env_to_pitch != 0;
    sv->noise_amount = params->noise_amount;

    size_t wtsize;
    const int8_t *wtdata = get_wt_slot(params->wt1_slot, &wtsize);
    BasicOscillator_setWavetable(&sv->osc1, wtdata, wtsize);
    BasicOscillator_setWaveTableParams(&sv->osc1, 0, 1);
    wtdata = get_wt_slot(params->wt2_slot, &wtsize);
    BasicOscillator_setWavetable(&sv->osc2, wtdata, wtsize);
    BasicOscillator_setWaveTableParams(&sv->osc2, 0, 1);
    if (params->wt_oneshot)
    {
        sv->osc1.wt_oneshot = 1;
        sv->osc2.wt_oneshot = 1;
    }
    else
    {
        sv->osc1.wt_oneshot = 0;
        sv->osc2.wt_oneshot = 0;
    }
    sv->randomize_phase = params->randomize_phase;
}

void SynthVoice_trigger(SynthVoice *sv)
{
    AdsrEnvelope_trigger(&sv->amp_envelope);
    AdsrEnvelope_trigger(&sv->filter_envelope);
    if (sv->randomize_phase)
    {
        BasicOscillator_randomizePhase(&sv->osc1, 1);
        BasicOscillator_randomizePhase(&sv->osc2, 1);
    }
    else
    {
        sv->osc1.phase = 0;
        sv->osc2.phase = 0;
    }
    if (sv->osc1.wt_oneshot) sv->osc1.wt_oneshot = 1;
    if (sv->osc2.wt_oneshot) sv->osc2.wt_oneshot = 1;
}

