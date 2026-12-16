#include "userosc.h"
#include "manifest_params.h"
#include "stuff_util.h"
#include "segments.h"
#include "simple_oscillator.h"

#define MIDDLE_C_FREQ_HZ 261.6256f

#define LOOP_MODE_NO_LOOP 2
#define LOOP_MODE_LOOP_START 1
#define LOOP_MODE_LOOP_IDX 0

static struct {
    float split, flanger_mix;
    uint8_t kb_track, linint, reverse, loop_mode;
} user_params;

struct data_osc
{
    const uint8_t *data;
    // Sample player index
    float phase;
    // Index increment
    float inc;
    // Position where to jump after reaching end
    float loopback_idx;
    float mix;
    uint16_t num_frames;
    uint8_t loop_valid;
};

static struct data_osc osc;
static float base_freq;
static uint16_t data_samplerate;
static uint8_t bits;
static float delay_buf[200];
static uint8_t delay_idx;
static SimpleOscillator flanger_osc;
static float last_sample;

#define DATA_LEN 30000
extern uint8_t waveform[DATA_LEN];

static void set_sample_metadata_defaults()
{
    base_freq = MIDDLE_C_FREQ_HZ;
    data_samplerate = 16000;
    bits = 8;
}

static inline void update_inc(const user_osc_param_t *const params)
{
    if (user_params.kb_track)
        osc.inc = osc_w0f_for_note((params->pitch) >> 8, params->pitch & 0xFF) / base_freq * data_samplerate;
    else
        osc.inc = (float)data_samplerate / k_samplerate;
}

struct sample
{
    int data;
    float scaling;
};

static inline struct sample get_wave_data(const struct data_osc *osc, uint32_t idx)
{
    struct sample s;
    if (idx >= osc->num_frames)
    {
        s.data = last_sample;
        return s;
    }
    if (bits == 8)
    {
        s.scaling = 1 / (float)0x7f;
        int d = osc->data[idx];
        if (d > 0x7f)
            d = 0x7f - d;
        s.data = d;
    }
    else
    {
        s.scaling = 1 / (float)0x7fff;
        int d = (osc->data[idx * 2] << 8) | (osc->data[idx * 2 + 1]);
        if (d > 0x7fff)
            d = 0x7fff - d;
        s.data = d;
    }
    return s;
}

static inline float data_osc_process(struct data_osc *osc)
{
    uint32_t i = osc->phase;

    const struct sample curr = get_wave_data(osc, i);
    float out = curr.data;
    if (user_params.linint)
    {
        const struct sample next = get_wave_data(osc, i + 1);

        out += (next.data - curr.data) * (osc->phase  - i);
    }

    osc->phase += osc->inc;
    if (user_params.loop_mode == LOOP_MODE_LOOP_START ||
        (user_params.loop_mode == LOOP_MODE_LOOP_IDX && osc->loop_valid))
    {
        const float frac = osc->phase - (int)osc->phase;
        if (osc->phase >= osc->num_frames)
            osc->phase = (user_params.loop_mode == LOOP_MODE_LOOP_IDX ?
                osc->loopback_idx : 0) + frac;
        else if (osc->phase < 0)
            osc->phase = (user_params.loop_mode == LOOP_MODE_LOOP_IDX ?
                osc->num_frames - 1 - osc->loopback_idx : osc->num_frames - 1) + frac;
    }

    return out * osc->mix * curr.scaling;
}

__fast_inline void handle_midi_cc(uint8_t midi_word)
{
    /*
     * Format:
     * [0...3] DATA
     * [4...6] META
     * 
     * META:
     * 0..3 -> sequence number
     * 4 -> start data segment. DATA contains id (see segments.h).
     * others: state machine reset
     * */
    
    static uint32_t data_word;
    static uint8_t segment, expected_seq_num;
    static uint16_t loopback_idx, waveform_length;
    const uint8_t DATA = midi_word & 0xF;
    const uint8_t META = (midi_word >> 4) & 7;
    if (META == expected_seq_num)
    {
        // Segment data
        data_word = (data_word << 4) | DATA;
        expected_seq_num = (expected_seq_num + 1) % 4;
        if (segment == SEG_WAVE && META % 2 == 1 && waveform_length < DATA_LEN)
        {
            waveform[waveform_length] = data_word;
            waveform_length++;
            data_word = 0;
        }
        else if (segment == SEG_SAMPLERATE && META == 3)
        {
            if (data_word > 0)
                data_samplerate = data_word;
            segment = SEG_NONE;
        }
        else if (segment == SEG_BASEFREQ && META == 3 && (data_word & 0xFFFF0000))
        {
            base_freq = data_word / 1e6f;
            segment = SEG_NONE;
        }
        else if (segment == SEG_LOOPIDX && META == 3)
        {
            loopback_idx = data_word;
            segment = SEG_NONE;
        }
        else if (segment == SEG_BITS && META == 1)
        {
            if (data_word == 8 || data_word == 16)
                bits = data_word;
            segment = SEG_NONE;
        }
    }
    else if (META > 4)
    {
        // Reset
        data_word = segment = expected_seq_num = 0;
        if (META == 5)
        {
            // Transaction end
            osc.num_frames = waveform_length;
            if (bits == 16)
                osc.num_frames /= 2;
            if (osc.num_frames == 0)
            {
                waveform[0] = waveform[1] = 0;
                osc.num_frames = 1;
            }
            if (loopback_idx >= osc.num_frames)
                loopback_idx = osc.num_frames - 1;
            else
                osc.loop_valid = 1;
            osc.loopback_idx = loopback_idx;
        }
    }
    else if (META == 4)
    {
        // These are supposed to be set by META=5 message after data transfer
        osc.loopback_idx = 0;
        osc.num_frames = 1;
        osc.loop_valid = 0;
        // Segment start
        segment = DATA;
        if (segment == SEG_WAVE)
        {
            waveform_length = 0;
            set_sample_metadata_defaults();
        }
        data_word = 0;
        expected_seq_num = 0;
    }
}

void OSC_INIT(uint32_t platform, uint32_t api)
{
    (void) platform;
    (void) api;
    osc.data = waveform;
    osc.loopback_idx = 82;
    osc.num_frames = 10489;
    osc.loop_valid = 1;
    set_sample_metadata_defaults();
}

void OSC_CYCLE(const user_osc_param_t *const params, int32_t *yn, const uint32_t frames)
{
    const float shape_lfo = q31_to_f32(params->shape_lfo);
    const float delay_read_offset = user_params.flanger_mix * (
        100 +
        SimpleOscillator_getValue(&flanger_osc, OSC_TRIANGLE) * 49 +
        shape_lfo * 50);
    update_inc(params);
    if (user_params.reverse)
        osc.inc *= -1;
    flanger_osc.phase += flanger_osc.frequency * frames;
    flanger_osc.phase -= (int)flanger_osc.phase;

    OSC_LOOP(y, yn, frames)
    {
        const float osc_out = data_osc_process(&osc);
        int delay_read_idx = delay_idx - delay_read_offset;
        if (delay_read_idx < 0)
            delay_read_idx += 200;
        const float out = osc_out + delay_buf[delay_read_idx] * -user_params.flanger_mix;
        delay_buf[delay_idx] = osc_out;

        if (++delay_idx >= 200)
            delay_idx = 0;

        *(y++) = safe_f32_to_q31(out);
    }
}

void OSC_NOTEON(const user_osc_param_t *const params)
{
    const float len = osc.num_frames;
    osc.phase = (((params->pitch) >> 8) & 3) * user_params.split * len;
    if (osc.phase >= len)
        osc.phase = ((int)osc.phase) % osc.num_frames;

    if (osc.loopback_idx < len)
    {
        struct sample s = get_wave_data(&osc, osc.loopback_idx);
        last_sample = s.data * s.scaling;
    }
    else
        last_sample = 0;
    if (user_params.reverse)
        osc.phase = len - osc.phase;
    osc.mix = 1;
}

void OSC_NOTEOFF(const user_osc_param_t *const params)
{
    (void) params;
}

void OSC_PARAM(uint16_t index, uint16_t value)
{
    switch (index)
    {
        case k_user_osc_param_shiftshape:
            //noise_mix = param_val_to_f32(value);
            handle_midi_cc((value >> 3) & 0x7f);
            break;
        case USER_PARAM__Split__idx:
            user_params.split = value / 100.0f;
            break;
        case USER_PARAM__Track_kb__idx:
            user_params.kb_track = 1 - value;
            break;
        case USER_PARAM__Interpolation__idx:
            user_params.linint = 1 - value;
            break;
        case USER_PARAM__Reverse__idx:
            user_params.reverse = value;
            break;
        case USER_PARAM__Flanger_rate__idx:
            flanger_osc.frequency = (0.2f + value / 10.0f) / k_samplerate;
            break;
        case USER_PARAM__Loop_mode__idx:
            user_params.loop_mode = value;
            break;
        case k_user_osc_param_shape:
            user_params.flanger_mix = param_val_to_f32(value);
            break;
        default:
            break;
    }
}
