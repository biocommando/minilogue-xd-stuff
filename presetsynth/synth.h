#pragma once

#include "moog_filter.h"
#include "adsr_envelope.h"
#include "basic_oscillator.h"
#include <stdint.h>

#define SYNTH_SAMPLERATE 43200

/*
 * A substractive synthesizer with roughly the following kind of architecture.
 * Signal sources and destinations marked by `*NUMBER`.
```
[MIDI input] -> tune *1 -> osc 1 *5 ---|
.            |       white noise    -->+---> *4
.            |                         |
.            |->tune *1 -> osc 2 *5 ---|

ADSR envelope -> envelope routing -> *1
                        |
                        |-> *2

ADSR envelope -> *3

*4 -> distort --> Moog filter *2 -> Total volume *3 -> output
```

 * Note about modulation *5: FM modulation osc 2 -> osc 1 possible but it disconnects osc 2 from
 * the signal path.
 */

// Sound editing parameters for the synth. One combination of these parameters is called an instrument.
// See synth architecture from Synth.
typedef struct
{
    // Oscillator 1 type as OscType cast to int
    uint8_t osc1_type;
    // Oscillator 1 tuning in semitones
    float osc1_semitones;
    // Oscillator 1 volume
    float osc1_mix;
    // Oscillator 2 type as OscType cast to int
    uint8_t osc2_type;
    // Oscillator 2 tuning in semitones
    float osc2_semitones;
    // Oscillator 2 volume
    float osc2_mix;
    // Amplitude ADSR length / sustain level parameters.
    // Lengths given as ratio where 1 = 4 seconds.
    float amp_attack, amp_decay, amp_sustain, amp_release;
    // Filter cutoff ADSR length / sustain level parameters.
    // Lengths given as ratio where 1 = 4 seconds.
    float filter_attack, filter_decay, filter_sustain, filter_release;
    // Filter parameters (range 0-1)
    float filter_cutoff, filter_resonance;
    // 1 = randomize both osc1 and osc2 phase on voice trigger
    uint8_t randomize_phase;
    // Distortion gain multiplier: 1 = 101, 0 = 1
    float distortion;
    // Use filter envelope to control osc1 and osc2 pitch instead
    // of filter cutoff
    uint8_t env_to_pitch;
    // Amplitude of white noise (range 0-1)
    float noise_amount;
    // Envelope to filter cutoff modulation amount (same parameter used for
    // pitch modulation if env_to_pitch = 1).
    float filter_mod_amount;
    // Use oscillator 2 output to modulate oscillator 1 phase instead of
    // mixing the oscillator output to output signal
    uint8_t osc2_to_osc1_fm;
    // Should the BasicOscillator.wt_oneshot be set to 1?
    uint8_t wt_oneshot;
    // Semitone offset. The complete tuning will be the sum of
    // oscX_semitones + note_offset. This parameter allows transponing the
    // instrument without modifying the note data (workflow optimization when
    // creating the midi files).
    int8_t note_offset;
    uint8_t wt1_slot;
    uint8_t wt2_slot;
} SynthParams;

/*#include <stdio.h>
static inline void synth_params_debug_print_to(FILE *out, const SynthParams *p)
{
    if (!p) {
        fprintf(out, "SynthParams: (null)\n");
        return;
    }

#define P_INT(f)   fprintf(out, "  %-18s = %d\n", #f, (int)p->f)
#define P_FLT(f)   fprintf(out, "  %-18s = %f\n", #f, (double)p->f)

    fprintf(out, "SynthParams @ %p {\n", (const void *)p);

    P_INT(osc1_type);
    P_FLT(osc1_semitones);
    P_FLT(osc1_mix);
    P_INT(osc2_type);
    P_FLT(osc2_semitones);
    P_FLT(osc2_mix);
    P_INT(osc2_to_osc1_fm);
    P_INT(wt_oneshot);
    P_INT(randomize_phase);

    P_FLT(amp_attack);
    P_FLT(amp_decay);
    P_FLT(amp_sustain);
    P_FLT(amp_release);

    P_FLT(filter_cutoff);
    P_FLT(filter_resonance);
    P_FLT(filter_mod_amount);
    P_FLT(filter_attack);
    P_FLT(filter_decay);
    P_FLT(filter_sustain);
    P_FLT(filter_release);
    P_INT(env_to_pitch);

    P_FLT(distortion);
    P_FLT(noise_amount);
    P_INT(note_offset);

    fprintf(out, "}\n");

#undef P_INT
#undef P_FLT
}*/

/*
 * A single synth voice. See voice architecture from Synth.
 */
typedef struct
{
    // "private"
    MicrotrackerMoog filter;
    BasicOscillator osc1;
    BasicOscillator osc2;
    float osc1_mix; // = 1;
    float osc2_mix; // = 1;
    uint8_t osc1_type;  // = 0;
    uint8_t osc2_type;  // = 0;
    float osc1_semitones;
    float osc2_semitones;
    uint8_t fm_on;
    AdsrEnvelope amp_envelope;
    AdsrEnvelope filter_envelope;
    float sample_rate;
    float distortion;
    uint8_t env_to_pitch;
    float osc1_base_freq;
    float osc2_base_freq;
    float noise_amount;
    float filter_mod_amount;
    uint8_t randomize_phase;
} SynthVoice;

/*
 * Initialize a synth voice. This function should be called before all notes as the
 * synth voice state is modified during the note playback.
 */
void init_SynthVoice(SynthVoice *sv);

/*
 * Progress synth voice state by one sample. Panned output is set to provided left and right
 * pointers. The delay_sample pointer will contain the sample sent to delay (as delay is mono)
 * which is the synth sample before panning.
 */
float SynthVoice_process(SynthVoice *sv, float flt_mod);

/*
 * Trigger the release stage for synth voice envelopes.
 */
void SynthVoice_release(SynthVoice *sv);
/*
 * Trigger the synth voice envelopes.
 */
void SynthVoice_trigger(SynthVoice *sv);

/*
 * Set synth voice parameters from the SynthParams instance
 */
void SynthVoice_set_params(SynthVoice *sv, const SynthParams *params);
