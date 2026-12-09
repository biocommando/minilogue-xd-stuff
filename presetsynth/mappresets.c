#include "mappresets.h"
#include <string.h>

void get_preset(SynthParams *p, int idx)
{
    memset(p, 0, sizeof(SynthParams));
    // 303 #1
    if (idx == 0)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_mix = 1;
        p->amp_decay = 0.062387;
        p->amp_sustain = 0.289001;
        p->filter_decay = 0.133026;
        p->filter_sustain = 0.123866;
        p->filter_cutoff = 0.025229;
        p->filter_resonance = 0.481643;
        p->filter_mod_amount = 0.997706;
        p->distortion = 0.249996;
    }
    // 303 #2
    else if (idx == 1)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->amp_decay = 0.062387;
        p->amp_sustain = 0.289001;
        p->filter_decay = 0.133026;
        p->filter_sustain = 0.123866;
        p->filter_cutoff = 0.080275;
        p->filter_resonance = 0.7454;
        p->filter_mod_amount = 0.830277;
        p->distortion = 0.256877;
    }
    // Dist bass
    else if (idx == 2)
    {
        p->osc1_type = 2;
        p->osc1_mix = 0.369276;
        p->osc2_type = 2;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.662834;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.046332;
        p->filter_decay = 0.055507;
        p->filter_sustain = 0.17661;
        p->filter_release = 0.060094;
        p->filter_cutoff = 0.220196;
        p->filter_mod_amount = 0.974771;
        p->randomize_phase = 1;
        p->distortion = 0.036696;
        p->noise_amount = 0.032109;
    }
    // Short bass
    else if (idx == 3)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12;
        p->osc2_mix = 1;
        p->amp_decay = 0.032572;
        p->filter_decay = 0.064681;
        p->filter_cutoff = 0.341753;
        p->filter_mod_amount = 0.227076;
        p->randomize_phase = 1;
        p->noise_amount = 0.080274;
    }
    // Sine bass
    else if (idx == 4)
    {
        p->osc1_type = 2;
        p->osc1_mix = 0.536704;
        p->osc2_mix = 0.837158;
        p->amp_sustain = 1;
        p->amp_release = 0.032572;
        p->filter_sustain = 1;
        p->filter_release = 0.055507;
        p->filter_cutoff = 0.077996;
    }
    // Static bass
    else if (idx == 5)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -0.137616;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.222935;
        p->amp_sustain = 1;
        p->amp_release = 0.055508;
        p->filter_decay = 0.172016;
        p->filter_sustain = 0.399092;
        p->filter_release = 0.096329;
        p->filter_cutoff = 0.183485;
        p->filter_mod_amount = 0.279813;
        p->distortion = 0.018349;
    }
    // Sub bass
    else if (idx == 6)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.401385;
        p->amp_decay = 0.155961;
        p->amp_sustain = 0.509182;
        p->amp_release = 0.013762;
        p->filter_sustain = 1;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 0.575694;
    }
    // Subby bass
    else if (idx == 7)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -24;
        p->osc1_mix = 0.334873;
        p->osc2_semitones = -24;
        p->osc2_mix = 0.639914;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.380736;
        p->amp_release = 0.02569;
        p->filter_decay = 0.124313;
        p->filter_release = 0.092203;
        p->filter_cutoff = 0.243132;
        p->filter_mod_amount = 0.146801;
        p->distortion = 0.027522;
    }
    // Synth bass
    else if (idx == 8)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.110112;
        p->osc1_mix = 0.467883;
        p->osc2_type = 2;
        p->osc2_semitones = -12.10992;
        p->osc2_mix = 0.470192;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.048626;
        p->filter_decay = 0.188532;
        p->filter_sustain = 0.105511;
        p->filter_release = 0.062387;
        p->filter_cutoff = 0.071115;
        p->filter_resonance = 0.357793;
        p->filter_mod_amount = 1;
        p->randomize_phase = 1;
        p->distortion = 0.055045;
    }
    // Trance bass
    else if (idx == 9)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -11.999808;
        p->osc2_mix = 1;
        p->amp_decay = 0.027985;
        p->amp_sustain = 0.206427;
        p->amp_release = 0.013762;
        p->filter_decay = 0.046332;
        p->filter_sustain = 0.080282;
        p->filter_mod_amount = 0.575694;
        p->distortion = 0.0711;
    }
    // FM bass
    else if (idx == 10)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.295835;
        p->amp_decay = 0.051986;
        p->filter_decay = 0.034245;
        p->filter_cutoff = 0.180793;
        p->filter_resonance = 0.60761;
        p->filter_mod_amount = 0.211645;
        p->distortion = 0.045855;
        p->osc2_to_osc1_fm = 1;
    }
    // Seq bass
    else if (idx == 11)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = -12.089616;
        p->osc2_mix = 1;
        p->amp_decay = 0.094497;
        p->amp_release = 0.051233;
        p->filter_decay = 0.057676;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.033935;
        p->filter_resonance = 0.309851;
        p->filter_mod_amount = 0.266781;
        p->distortion = 0.025752;
    }
    // Square pluck bass
    else if (idx == 12)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 0.494417;
        p->osc2_type = 3;
        p->osc2_semitones = -12.110256;
        p->osc2_mix = 0.494188;
        p->amp_decay = 0.094497;
        p->amp_sustain = 0.105511;
        p->amp_release = 0.044795;
        p->filter_decay = 0.080735;
        p->filter_release = 0.028128;
        p->filter_cutoff = 0.210093;
        p->filter_mod_amount = 0.27771;
        p->distortion = 0.140278;
    }
    // Triangle pluck bass
    else if (idx == 13)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 0.02544;
        p->osc2_mix = 0.600946;
        p->amp_decay = 0.363445;
        p->amp_sustain = 0.131621;
        p->amp_release = 0.008484;
        p->filter_decay = 0.080735;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.252587;
        p->filter_resonance = 0.309851;
        p->filter_mod_amount = 0.117628;
        p->distortion = 0.006428;
    }
    // Tri-saw pluck bass
    else if (idx == 14)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -24;
        p->osc1_mix = 0.52065;
        p->osc2_type = 2;
        p->osc2_mix = 0.497714;
        p->amp_decay = 0.078442;
        p->amp_sustain = 0.100916;
        p->filter_decay = 0.082568;
        p->filter_release = 0.066513;
        p->filter_cutoff = 0.169723;
        p->filter_mod_amount = 0.298162;
        p->randomize_phase = 1;
        p->distortion = 0.084861;
    }
    // Fuzz FM bass
    else if (idx == 15)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_semitones = -24;
        p->osc2_mix = 0.321025;
        p->amp_decay = 0.26999;
        p->amp_sustain = 0.247413;
        p->amp_release = 0.006061;
        p->filter_decay = 0.054475;
        p->filter_sustain = 0.654438;
        p->filter_release = 0.068278;
        p->filter_cutoff = 0.130127;
        p->filter_resonance = 0.415998;
        p->filter_mod_amount = 0.134273;
        p->distortion = 1;
        p->noise_amount = 0.1008;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = 12;
    }
    // Dirty FM bass
    else if (idx == 16)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.284294;
        p->amp_decay = 0.167572;
        p->amp_sustain = 0.325;
        p->filter_decay = 0.064681;
        p->filter_cutoff = 0.076753;
        p->filter_resonance = 0.22;
        p->filter_mod_amount = 0.227076;
        p->distortion = 0.525;
        p->noise_amount = 0.080274;
        p->osc2_to_osc1_fm = 1;
    }
    // Round sine bass
    else if (idx == 17)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.46;
        p->amp_decay = 0.125;
        p->amp_sustain = 0.6;
        p->amp_release = 0.005;
        p->filter_decay = 0.06;
        p->filter_release = 0.025;
        p->filter_cutoff = 0.085;
        p->filter_mod_amount = 0.34;
    }
    // FM blip bass
    else if (idx == 18)
    {
        p->osc1_semitones = -0.055008;
        p->osc1_mix = 0.509182;
        p->osc2_semitones = 0.055056;
        p->osc2_mix = 0.18431;
        p->amp_attack = 0.00101;
        p->amp_decay = 0.023482;
        p->filter_decay = 0.076133;
        p->filter_sustain = 0.287908;
        p->filter_cutoff = 0.089732;
        p->filter_resonance = 0.211006;
        p->filter_mod_amount = 0.299399;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt_oneshot = 1;
        p->note_offset = -24;
    }
    // Octave sine bass
    else if (idx == 19)
    {
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.309636;
        p->amp_release = 0.10367;
        p->filter_attack = 0.029816;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.055507;
        p->filter_cutoff = 0.155976;
        p->filter_mod_amount = 0.435789;
        p->randomize_phase = 1;
    }
    // WT acid bass
    else if (idx == 20)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.375222;
        p->osc2_type = 2;
        p->osc2_mix = 0.67515;
        p->amp_decay = 0.062387;
        p->amp_sustain = 0.289001;
        p->filter_decay = 0.133026;
        p->filter_sustain = 0.123866;
        p->filter_cutoff = 0.080275;
        p->filter_resonance = 0.7454;
        p->filter_mod_amount = 0.830277;
        p->randomize_phase = 1;
        p->distortion = 0.256877;
        p->wt1_slot = 3;
    }
    // Saw piano bass
    else if (idx == 21)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.021744;
        p->osc1_mix = 0.320865;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.460322;
        p->amp_decay = 0.062694;
        p->amp_sustain = 0.223167;
        p->amp_release = 0.054606;
        p->filter_decay = 0.069268;
        p->filter_sustain = 0.238536;
        p->filter_release = 0.073394;
        p->filter_cutoff = 0.138538;
        p->filter_mod_amount = 0.231824;
        p->wt2_slot = 2;
    }
    // Brassy
    else if (idx == 22)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.137616;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 1;
        p->amp_release = 0.055508;
        p->filter_sustain = 1;
        p->filter_release = 0.096329;
        p->filter_cutoff = 0.337152;
        p->filter_mod_amount = 0.261464;
        p->noise_amount = 1;
    }
    // Bend lead
    else if (idx == 23)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 1;
        p->amp_decay = 0.119264;
        p->amp_sustain = 0.438082;
        p->amp_release = 0.07798;
        p->filter_decay = 0.096329;
        p->filter_sustain = 1;
        p->filter_release = 1;
        p->filter_cutoff = 0.571108;
        p->randomize_phase = 1;
        p->env_to_pitch = 1;
    }
    // Bright synth lead
    else if (idx == 24)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -0.027504;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.309636;
        p->amp_release = 0.165596;
        p->filter_attack = 0.029816;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.13578;
        p->filter_cutoff = 0.38533;
        p->filter_mod_amount = 0.435789;
    }
    // Bright synth lead 2
    else if (idx == 25)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.003936;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -0.028128;
        p->osc2_mix = 0.552744;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.147248;
        p->filter_decay = 0.232109;
        p->filter_sustain = 0.100924;
        p->filter_release = 0.138074;
        p->filter_cutoff = 0.40368;
        p->filter_resonance = 0.311922;
        p->filter_mod_amount = 0.412852;
        p->randomize_phase = 1;
        p->distortion = 0.201832;
        p->noise_amount = 0.029816;
    }
    // Bright synth lead 3
    else if (idx == 26)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.055056;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.063648;
        p->osc2_mix = 1;
        p->amp_decay = 0.119264;
        p->amp_sustain = 0.580281;
        p->amp_release = 0.096329;
        p->filter_decay = 0.107797;
        p->filter_sustain = 0.376141;
        p->filter_release = 0.061925;
        p->filter_cutoff = 0.174325;
        p->filter_resonance = 0.422012;
        p->filter_mod_amount = 0.520635;
        p->randomize_phase = 1;
        p->distortion = 0.169723;
    }
    // Distorted guitar
    else if (idx == 27)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 6.99072;
        p->osc2_mix = 1;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.435789;
        p->filter_resonance = 0.084861;
        p->filter_mod_amount = 1;
        p->randomize_phase = 1;
        p->distortion = 0.62843;
    }
    // Distorted guitar lead
    else if (idx == 28)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 7.00032;
        p->osc2_mix = 1;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.557347;
        p->filter_resonance = 0.172016;
        p->filter_mod_amount = 0.713307;
        p->randomize_phase = 1;
        p->distortion = 0.860078;
    }
    // Elektrizity
    else if (idx == 29)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.027504;
        p->osc2_mix = 1;
        p->amp_decay = 0.112845;
        p->amp_sustain = 0.720181;
        p->amp_release = 0.2;
        p->filter_decay = 0.124312;
        p->filter_release = 0.115139;
        p->filter_cutoff = 0.772939;
        p->filter_resonance = 0.467883;
        p->filter_mod_amount = 0.259185;
        p->randomize_phase = 1;
        p->distortion = 0.153667;
    }
    // Noisy lead
    else if (idx == 30)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.110112;
        p->amp_decay = 0.378896;
        p->amp_sustain = 0.376156;
        p->amp_release = 0.04404;
        p->filter_decay = 0.128439;
        p->filter_sustain = 0.284414;
        p->filter_release = 0.07798;
        p->filter_cutoff = 0.378436;
        p->filter_mod_amount = 0.431187;
        p->distortion = 0.1422;
        p->noise_amount = 0.366966;
    }
    // Supersaw
    else if (idx == 31)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.110112;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.005049;
        p->filter_decay = 0.041745;
        p->filter_sustain = 0.360102;
        p->filter_release = 0.073855;
        p->filter_cutoff = 0.433479;
        p->filter_resonance = 0.057339;
        p->filter_mod_amount = 0.362395;
        p->randomize_phase = 1;
        p->distortion = 0.07798;
    }
    // Supersaw 2
    else if (idx == 32)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.220176;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -0.220176;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.005049;
        p->filter_decay = 0.041745;
        p->filter_sustain = 0.360102;
        p->filter_release = 0.073855;
        p->filter_cutoff = 0.534395;
        p->filter_resonance = 0.057339;
        p->filter_mod_amount = 0.362395;
        p->randomize_phase = 1;
        p->distortion = 0.07798;
    }
    // Sweet lead
    else if (idx == 33)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.027312;
        p->osc2_mix = 1;
        p->amp_decay = 0.440822;
        p->amp_sustain = 0.5;
        p->amp_release = 0.005049;
        p->filter_decay = 0.163302;
        p->filter_sustain = 0.082583;
        p->filter_release = 0.01193;
        p->filter_cutoff = 0.268344;
        p->filter_resonance = 0.128439;
        p->filter_mod_amount = 0.584869;
        p->randomize_phase = 1;
    }
    // Cheesy lead
    else if (idx == 34)
    {
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_semitones = -0.027504;
        p->osc2_mix = 0.17754;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.309636;
        p->amp_release = 0.165596;
        p->filter_attack = 0.029816;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.13578;
        p->filter_cutoff = 0.431722;
        p->filter_resonance = 0.548128;
        p->filter_mod_amount = 0.093337;
        p->distortion = 0.017643;
        p->noise_amount = 0.030111;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = -12;
    }
    // Brassy FM lead
    else if (idx == 35)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 0.010992;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.455;
        p->amp_release = 0.040508;
        p->filter_decay = 0.265;
        p->filter_sustain = 0.325;
        p->filter_release = 0.096329;
        p->filter_cutoff = 0.337152;
        p->filter_mod_amount = 0.261464;
        p->noise_amount = 0.27;
        p->osc2_to_osc1_fm = 1;
    }
    // Resonant tri lead
    else if (idx == 36)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_mix = 1;
        p->amp_sustain = 1;
        p->filter_decay = 0.04;
        p->filter_release = 0.055;
        p->filter_cutoff = 0.305;
        p->filter_resonance = 0.785;
    }
    // Distorted guitar (wavetable)
    else if (idx == 37)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -4.99968;
        p->osc2_mix = 1;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.435789;
        p->filter_resonance = 0.084861;
        p->filter_mod_amount = 1;
        p->randomize_phase = 1;
        p->distortion = 0.62843;
        p->wt1_slot = 1;
    }
    // Dist. guitar (wavetable)
    else if (idx == 38)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 12.0768;
        p->osc2_mix = 1;
        p->amp_decay = 0.701712;
        p->filter_decay = 0.148146;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.572792;
        p->filter_resonance = 0.103323;
        p->filter_mod_amount = 0.008974;
        p->randomize_phase = 1;
        p->distortion = 0.557621;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
        p->note_offset = -24;
    }
    // VHS lead
    else if (idx == 39)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.110112;
        p->osc2_mix = 0.380195;
        p->amp_decay = 0.378896;
        p->amp_sustain = 0.376156;
        p->amp_release = 0.04404;
        p->filter_decay = 0.128439;
        p->filter_sustain = 0.284414;
        p->filter_release = 0.07798;
        p->filter_cutoff = 0.229361;
        p->filter_mod_amount = 0.431187;
        p->distortion = 0.1422;
        p->noise_amount = 0.099776;
        p->wt1_slot = 1;
        p->note_offset = -12;
    }
    // Vox lead
    else if (idx == 40)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -0.027504;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.309636;
        p->amp_release = 0.165596;
        p->filter_attack = 0.029816;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.13578;
        p->filter_cutoff = 0.267963;
        p->filter_mod_amount = 0.435789;
        p->wt1_slot = 5;
        p->wt2_slot = 5;
        p->note_offset = -12;
    }
    // Power fifth WT guitar
    else if (idx == 41)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -11.952;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -5.065872;
        p->osc2_mix = 1;
        p->amp_decay = 0.701712;
        p->filter_decay = 0.148146;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.631621;
        p->filter_resonance = 0.103323;
        p->filter_mod_amount = 0.008974;
        p->distortion = 0.557621;
        p->noise_amount = 0.133775;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
        p->note_offset = -12;
    }
    // FM WT guitar
    else if (idx == 42)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12.048;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.200601;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.638801;
        p->filter_resonance = 0.084861;
        p->filter_mod_amount = 1;
        p->randomize_phase = 1;
        p->distortion = 0.267467;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
    }
    // WT power chord lead
    else if (idx == 43)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 6.99072;
        p->osc2_mix = 1;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.666667;
        p->filter_resonance = 0.084861;
        p->filter_mod_amount = 0.987692;
        p->randomize_phase = 1;
        p->distortion = 0.62843;
        p->noise_amount = 0.037067;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
    }
    // Dark WT guitar
    else if (idx == 44)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 0.077184;
        p->osc2_mix = 1;
        p->amp_decay = 0.335319;
        p->amp_sustain = 0.254591;
        p->filter_decay = 0.351374;
        p->filter_sustain = 0.360102;
        p->filter_cutoff = 0.281347;
        p->filter_resonance = 0.084861;
        p->filter_mod_amount = 0.314095;
        p->distortion = 0.729236;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
    }
    // WT fifth pluck lead
    else if (idx == 45)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.940699;
        p->osc2_type = 1;
        p->osc2_semitones = 6.998976;
        p->osc2_mix = 0.384595;
        p->amp_decay = 0.587516;
        p->amp_sustain = 0.00922;
        p->amp_release = 0.019239;
        p->filter_decay = 0.085322;
        p->filter_sustain = 0.5;
        p->filter_release = 0.090533;
        p->filter_cutoff = 0.869531;
        p->randomize_phase = 1;
        p->distortion = 0.491402;
        p->wt1_slot = 1;
        p->wt2_slot = 1;
    }
    // Square lead
    else if (idx == 46)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.7;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.52;
        p->filter_resonance = 0.2;
        p->filter_mod_amount = 0.25;
        p->randomize_phase = 1;
    }
    // FM saw lead
    else if (idx == 47)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.25;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.7;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.5;
        p->filter_mod_amount = 0.3;
        p->osc2_to_osc1_fm = 1;
    }
    // Twelfth lead
    else if (idx == 48)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 19;
        p->osc2_mix = 0.35;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.75;
        p->amp_release = 0.1;
        p->filter_decay = 0.25;
        p->filter_sustain = 0.4;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.4;
        p->filter_resonance = 0.25;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
    }
    // Flute
    else if (idx == 49)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.15;
        p->amp_attack = 0.05;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.8;
        p->amp_release = 0.1;
        p->filter_attack = 0.05;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.35;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->noise_amount = 0.08;
    }
    // Ocarina
    else if (idx == 50)
    {
        p->osc1_mix = 1;
        p->amp_attack = 0.03;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.9;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.5;
        p->randomize_phase = 1;
        p->noise_amount = 0.04;
    }
    // Chirp lead
    else if (idx == 51)
    {
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.6;
        p->amp_release = 0.1;
        p->filter_decay = 0.1;
        p->filter_sustain = 0.4;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.4;
        p->randomize_phase = 1;
        p->env_to_pitch = 1;
    }
    // Reed lead
    else if (idx == 52)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.04;
        p->osc2_mix = 0.4;
        p->amp_attack = 0.03;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.75;
        p->amp_release = 0.08;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.08;
        p->filter_cutoff = 0.3;
        p->filter_resonance = 0.3;
        p->filter_mod_amount = 0.35;
        p->randomize_phase = 1;
        p->distortion = 0.2;
    }
    // Fifth lead
    else if (idx == 53)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 7;
        p->osc2_mix = 0.7;
        p->amp_decay = 0.25;
        p->amp_sustain = 0.7;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
    }
    // Vox lead 2
    else if (idx == 54)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.08;
        p->osc2_mix = 0.4;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
        p->wt1_slot = 5;
    }
    // Clean guitar lead
    else if (idx == 55)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.5;
        p->amp_sustain = 0.5;
        p->amp_release = 0.1;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.4;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.5;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
        p->distortion = 0.3;
        p->wt1_slot = 1;
    }
    // Soft sine lead
    else if (idx == 56)
    {
        p->osc1_mix = 1;
        p->osc2_mix = 0.15;
        p->amp_attack = 0.04;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.8;
        p->amp_release = 0.12;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.6;
        p->filter_mod_amount = 0.1;
        p->osc2_to_osc1_fm = 1;
    }
    // Acid lead
    else if (idx == 57)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.25;
        p->amp_sustain = 0.6;
        p->amp_release = 0.05;
        p->filter_decay = 0.12;
        p->filter_sustain = 0.15;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.15;
        p->filter_resonance = 0.7;
        p->filter_mod_amount = 0.7;
        p->randomize_phase = 1;
        p->distortion = 0.3;
    }
    // Octave square lead
    else if (idx == 58)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 12.1;
        p->osc2_mix = 0.6;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.12;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.6;
        p->filter_resonance = 0.1;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
    }
    // Bright FM lead
    else if (idx == 59)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.75;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.55;
        p->filter_mod_amount = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Soft keys
    else if (idx == 60)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.110256;
        p->osc2_mix = 1;
        p->amp_decay = 0.094497;
        p->amp_sustain = 0.105511;
        p->amp_release = 0.066975;
        p->filter_decay = 0.080735;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.506888;
        p->filter_mod_amount = 0.408266;
        p->randomize_phase = 1;
    }
    // Brassy keys
    else if (idx == 61)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.055008;
        p->osc1_mix = 0.509182;
        p->osc2_type = 2;
        p->osc2_semitones = 0.055056;
        p->osc2_mix = 0.506888;
        p->amp_decay = 0.0711;
        p->amp_sustain = 0.431201;
        p->filter_decay = 0.126145;
        p->filter_sustain = 0.461002;
        p->filter_cutoff = 0.224782;
        p->filter_resonance = 0.211006;
        p->filter_mod_amount = 0.41744;
        p->randomize_phase = 1;
        p->distortion = 0.006881;
    }
    // Bright keys
    else if (idx == 62)
    {
        p->osc1_type = 2;
        p->osc1_mix = 0.41056;
        p->amp_decay = 0.183483;
        p->amp_sustain = 0.5;
        p->amp_release = 0.073855;
        p->filter_decay = 0.069268;
        p->filter_sustain = 0.238536;
        p->filter_release = 0.073394;
        p->filter_cutoff = 0.401385;
        p->filter_resonance = 0.114677;
        p->filter_mod_amount = 0.63762;
    }
    // Cool keys
    else if (idx == 63)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -0.024;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.024;
        p->osc2_mix = 1;
        p->amp_decay = 0.041745;
        p->filter_decay = 0.03899;
        p->filter_cutoff = 0.275241;
        p->filter_resonance = 0.344031;
        p->filter_mod_amount = 0.146803;
        p->randomize_phase = 1;
        p->distortion = 1;
        p->noise_amount = 0.020642;
    }
    // E-piano
    else if (idx == 64)
    {
        p->osc1_type = 1;
        p->osc1_mix = 0.612391;
        p->osc2_type = 3;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.279827;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.637612;
        p->amp_release = 0.115139;
        p->filter_decay = 0.085322;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.490833;
        p->filter_resonance = 0.146787;
        p->filter_mod_amount = 0.29359;
    }
    // Mellow keys
    else if (idx == 65)
    {
        p->osc1_type = 1;
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_semitones = -12;
        p->amp_decay = 0.156423;
        p->amp_sustain = 0.217895;
        p->amp_release = 0.2;
        p->filter_sustain = 0.5;
        p->filter_cutoff = 0.667437;
    }
    // Piano
    else if (idx == 66)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -12;
        p->osc1_mix = 0.802755;
        p->osc2_type = 2;
        p->osc2_mix = 0.816501;
        p->amp_decay = 0.112845;
        p->amp_sustain = 0.334865;
        p->amp_release = 0.2;
        p->filter_decay = 0.245871;
        p->filter_sustain = 0.266058;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.224783;
        p->filter_mod_amount = 0.089463;
        p->randomize_phase = 1;
    }
    // Rhodesy
    else if (idx == 67)
    {
        p->osc1_type = 3;
        p->osc1_mix = 0.316525;
        p->osc2_type = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.557331;
        p->amp_decay = 0.069267;
        p->amp_sustain = 0.31193;
        p->amp_release = 0.248164;
        p->filter_decay = 0.142661;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.463311;
        p->filter_mod_amount = 0.215609;
        p->distortion = 0.119265;
    }
    // Sine keys
    else if (idx == 68)
    {
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.110112;
        p->amp_decay = 0.057799;
        p->amp_sustain = 0.178911;
        p->amp_release = 0.04404;
        p->filter_decay = 0.172016;
        p->filter_sustain = 0.399092;
        p->filter_release = 0.07798;
        p->filter_cutoff = 0.538984;
        p->filter_mod_amount = 0.279813;
    }
    // Snappy keys
    else if (idx == 69)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -23.889888;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -24;
        p->osc2_mix = 1;
        p->amp_decay = 0.094497;
        p->amp_sustain = 0.105511;
        p->amp_release = 0.044039;
        p->filter_decay = 0.080735;
        p->filter_release = 0.066975;
        p->filter_cutoff = 0.506888;
        p->filter_mod_amount = 0.408266;
    }
    // Snowflakes
    else if (idx == 70)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -0.110112;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.099084;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.142661;
        p->filter_cutoff = 0.415146;
        p->filter_resonance = 0.22706;
        p->filter_mod_amount = 0.362395;
        p->randomize_phase = 1;
        p->noise_amount = 0.160548;
    }
    // Bell FM
    else if (idx == 71)
    {
        p->osc1_semitones = -0.024;
        p->osc1_mix = 1;
        p->osc2_semitones = 12.03048;
        p->osc2_mix = 0.893556;
        p->amp_decay = 0.041745;
        p->amp_sustain = 0.11;
        p->amp_release = 0.075;
        p->filter_decay = 0.03899;
        p->filter_sustain = 0.05;
        p->filter_cutoff = 0.275241;
        p->filter_resonance = 0.344031;
        p->filter_mod_amount = 0.146803;
        p->randomize_phase = 1;
        p->distortion = 1;
        p->noise_amount = 0.020642;
        p->osc2_to_osc1_fm = 1;
    }
    // FM pluck keys
    else if (idx == 72)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_mix = 0.261633;
        p->amp_decay = 0.063343;
        p->amp_sustain = 0.032393;
        p->amp_release = 0.066975;
        p->filter_decay = 0.072;
        p->filter_sustain = 0.143184;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.506888;
        p->filter_mod_amount = 0.149726;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
    }
    // FM sine keys
    else if (idx == 73)
    {
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_semitones = 12.071472;
        p->osc2_mix = 0.791445;
        p->amp_decay = 0.347459;
        p->amp_release = 0.051986;
        p->filter_decay = 0.333333;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.636555;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
    }
    // FM glass keys
    else if (idx == 74)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -0.110112;
        p->osc1_mix = 1;
        p->osc2_semitones = 11.978688;
        p->osc2_mix = 1;
        p->amp_decay = 0.120264;
        p->amp_sustain = 0.187817;
        p->amp_release = 0.099084;
        p->filter_decay = 0.154198;
        p->filter_sustain = 0.5;
        p->filter_release = 0.142661;
        p->filter_cutoff = 0.072792;
        p->filter_resonance = 0.401611;
        p->filter_mod_amount = 0.756095;
        p->randomize_phase = 1;
        p->noise_amount = 0.160548;
        p->osc2_to_osc1_fm = 1;
    }
    // Square octave keys
    else if (idx == 75)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 12.021312;
        p->osc2_mix = 0.525144;
        p->amp_decay = 0.381462;
        p->amp_sustain = 0.141323;
        p->amp_release = 0.008484;
        p->filter_decay = 0.191518;
        p->filter_sustain = 0.166667;
        p->filter_release = 0.077917;
        p->filter_cutoff = 0.685905;
        p->filter_resonance = 0.057339;
        p->filter_mod_amount = 0.172728;
        p->randomize_phase = 1;
    }
    // Dark FM e-piano
    else if (idx == 76)
    {
        p->osc1_type = 1;
        p->osc1_mix = 0.612391;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.769328;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.637612;
        p->amp_release = 0.115139;
        p->filter_decay = 0.105322;
        p->filter_sustain = 0.25;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.114681;
        p->filter_resonance = 0.246787;
        p->filter_mod_amount = 0.36359;
        p->osc2_to_osc1_fm = 1;
    }
    // FM saw pluck
    else if (idx == 77)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_mix = 0.156065;
        p->amp_decay = 0.038166;
        p->amp_sustain = 0.045425;
        p->amp_release = 0.007856;
        p->filter_decay = 0.080735;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.194795;
        p->filter_resonance = 0.116406;
        p->filter_mod_amount = 0.445087;
        p->distortion = 0.186816;
        p->osc2_to_osc1_fm = 1;
    }
    // FM tri keys
    else if (idx == 78)
    {
        p->osc1_type = 1;
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_mix = 0.405941;
        p->amp_decay = 0.156423;
        p->amp_sustain = 0.217895;
        p->amp_release = 0.0565;
        p->filter_sustain = 0.5;
        p->filter_cutoff = 0.667437;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = -12;
    }
    // Muted sine pluck
    else if (idx == 79)
    {
        p->osc1_semitones = 12;
        p->osc1_mix = 0.67;
        p->osc2_semitones = -12;
        p->amp_decay = 0.046423;
        p->amp_sustain = 0.1;
        p->amp_release = 0.075;
        p->filter_attack = 0.025;
        p->filter_decay = 0.09;
        p->filter_sustain = 0.21;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.067437;
        p->filter_resonance = 0.325;
        p->filter_mod_amount = 0.367633;
        p->distortion = 0.095;
        p->noise_amount = 0.065;
    }
    // FM click keys
    else if (idx == 80)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_mix = 0.230941;
        p->amp_decay = 0.016055;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.053213;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 1;
        p->distortion = 0.451828;
        p->osc2_to_osc1_fm = 1;
    }
    // Piano (wavetable)
    else if (idx == 81)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.612391;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.279827;
        p->amp_decay = 0.073329;
        p->amp_sustain = 0.251236;
        p->amp_release = 0.115139;
        p->filter_decay = 0.085322;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.294218;
        p->filter_resonance = 0.278728;
        p->filter_mod_amount = 0.698041;
        p->randomize_phase = 1;
        p->wt1_slot = 2;
        p->wt2_slot = 2;
    }
    // Bright piano (wavetable)
    else if (idx == 82)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 12.021312;
        p->osc1_mix = 0.612391;
        p->osc2_type = 4;
        p->osc2_mix = 0.534245;
        p->amp_decay = 0.068278;
        p->amp_sustain = 0.637612;
        p->amp_release = 0.016292;
        p->filter_decay = 0.085322;
        p->filter_sustain = 0.5;
        p->filter_release = 0.048128;
        p->filter_cutoff = 0.393013;
        p->filter_resonance = 0.265056;
        p->filter_mod_amount = 0.602128;
        p->noise_amount = 0.048128;
        p->wt1_slot = 2;
        p->wt2_slot = 2;
    }
    // FM pluck
    else if (idx == 83)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_semitones = 11.96904;
        p->osc2_mix = 0.324113;
        p->amp_decay = 0.062694;
        p->amp_sustain = 0.028128;
        p->filter_decay = 0.080735;
        p->filter_release = 0.033232;
        p->filter_cutoff = 0.207826;
        p->filter_resonance = 0.216268;
        p->filter_mod_amount = 0.408266;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 2;
    }
    // Vox pluck
    else if (idx == 84)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 0.161664;
        p->osc2_mix = 1;
        p->amp_decay = 0.079635;
        p->amp_sustain = 0.017643;
        p->amp_release = 0.072;
        p->filter_decay = 0.515132;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.86242;
        p->filter_resonance = 0.038166;
        p->randomize_phase = 1;
        p->wt1_slot = 5;
        p->wt2_slot = 5;
    }
    // WT piano keys
    else if (idx == 85)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_semitones = 0.00096;
        p->osc2_mix = 0.221272;
        p->amp_decay = 0.156423;
        p->amp_sustain = 0.217895;
        p->amp_release = 0.142289;
        p->filter_sustain = 0.5;
        p->filter_cutoff = 0.288538;
        p->filter_mod_amount = 0.539332;
        p->randomize_phase = 1;
        p->distortion = 0.00544;
        p->wt1_slot = 2;
        p->note_offset = -12;
    }
    // Piano guitar layer
    else if (idx == 86)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12.027312;
        p->osc2_mix = 1;
        p->amp_decay = 0.440822;
        p->amp_sustain = 0.5;
        p->amp_release = 0.005049;
        p->filter_decay = 0.163302;
        p->filter_sustain = 0.082583;
        p->filter_release = 0.01193;
        p->filter_cutoff = 0.268344;
        p->filter_resonance = 0.128439;
        p->filter_mod_amount = 0.584869;
        p->randomize_phase = 1;
        p->noise_amount = 0.224163;
        p->wt1_slot = 2;
        p->wt2_slot = 1;
        p->note_offset = -12;
    }
    // Guitar saw pluck
    else if (idx == 87)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -0.055008;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.055008;
        p->osc2_mix = 1;
        p->amp_decay = 0.057799;
        p->amp_sustain = 0.178911;
        p->amp_release = 0.04404;
        p->filter_decay = 0.172016;
        p->filter_sustain = 0.399092;
        p->filter_release = 0.07798;
        p->filter_cutoff = 0.68431;
        p->filter_mod_amount = 0.279813;
        p->wt1_slot = 1;
    }
    // Vox tri pluck
    else if (idx == 88)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -23.889888;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -4.995168;
        p->osc2_mix = 1;
        p->amp_decay = 0.094497;
        p->amp_sustain = 0.105511;
        p->amp_release = 0.044039;
        p->filter_decay = 0.080735;
        p->filter_release = 0.066975;
        p->filter_cutoff = 0.371193;
        p->filter_mod_amount = 0.408266;
        p->wt1_slot = 5;
        p->note_offset = 24;
    }
    // Piano snare layer
    else if (idx == 89)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 0.110112;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.005049;
        p->filter_decay = 0.041745;
        p->filter_sustain = 0.360102;
        p->filter_release = 0.073855;
        p->filter_cutoff = 0.433479;
        p->filter_resonance = 0.057339;
        p->filter_mod_amount = 0.362395;
        p->randomize_phase = 1;
        p->distortion = 0.07798;
        p->wt1_slot = 3;
        p->wt2_slot = 2;
        p->note_offset = -12;
    }
    // Tine EP
    else if (idx == 90)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.35;
        p->amp_decay = 0.25;
        p->amp_sustain = 0.3;
        p->amp_release = 0.12;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.4;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.6;
        p->filter_mod_amount = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Soft EP
    else if (idx == 91)
    {
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.45;
        p->amp_sustain = 0.25;
        p->amp_release = 0.15;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.3;
        p->filter_release = 0.15;
        p->filter_cutoff = 0.3;
        p->filter_mod_amount = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Wurly
    else if (idx == 92)
    {
        p->osc1_type = 3;
        p->osc1_mix = 0.6;
        p->osc2_type = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.4;
        p->amp_decay = 0.22;
        p->amp_sustain = 0.35;
        p->amp_release = 0.1;
        p->filter_decay = 0.12;
        p->filter_sustain = 0.2;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.3;
        p->filter_resonance = 0.25;
        p->filter_mod_amount = 0.5;
        p->randomize_phase = 1;
        p->distortion = 0.15;
        p->osc2_to_osc1_fm = 1;
    }
    // Clav
    else if (idx == 93)
    {
        p->osc1_type = 3;
        p->osc1_mix = 0.8;
        p->osc2_type = 2;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.08;
        p->amp_sustain = 0.15;
        p->amp_release = 0.03;
        p->filter_decay = 0.05;
        p->filter_sustain = 0.1;
        p->filter_release = 0.03;
        p->filter_cutoff = 0.25;
        p->filter_resonance = 0.55;
        p->filter_mod_amount = 0.5;
        p->randomize_phase = 1;
    }
    // Toy piano
    else if (idx == 94)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.12;
        p->amp_sustain = 0.05;
        p->amp_release = 0.08;
        p->filter_decay = 0.1;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.45;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = 12;
    }
    // Piano layer
    else if (idx == 95)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.25;
        p->amp_decay = 0.35;
        p->amp_sustain = 0.2;
        p->amp_release = 0.15;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.3;
        p->filter_release = 0.15;
        p->filter_cutoff = 0.55;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 2;
    }
    // Felt piano
    else if (idx == 96)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.9;
        p->osc2_type = 4;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.4;
        p->amp_sustain = 0.15;
        p->amp_release = 0.2;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.2;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.18;
        p->filter_resonance = 0.1;
        p->filter_mod_amount = 0.15;
        p->randomize_phase = 1;
        p->wt1_slot = 2;
        p->wt2_slot = 2;
    }
    // Harpsichord
    else if (idx == 97)
    {
        p->osc1_type = 2;
        p->osc1_mix = 0.2;
        p->osc2_type = 4;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.66;
        p->amp_decay = 0.15;
        p->amp_release = 0.12;
        p->filter_decay = 0.1;
        p->filter_sustain = 0.3;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.7;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
        p->distortion = 0.05;
        p->wt2_slot = 1;
    }
    // Synth piano
    else if (idx == 98)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 12.05;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.35;
        p->amp_release = 0.2;
        p->filter_decay = 0.15;
        p->filter_sustain = 0.15;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.2;
        p->filter_resonance = 0.25;
        p->filter_mod_amount = 0.45;
        p->randomize_phase = 1;
    }
    // Glass EP
    else if (idx == 99)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.25;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.25;
        p->amp_release = 0.18;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.4;
        p->filter_release = 0.15;
        p->filter_cutoff = 0.3;
        p->filter_mod_amount = 0.1;
        p->osc2_to_osc1_fm = 1;
    }
    // Hollow keys
    else if (idx == 100)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 1;
        p->amp_decay = 0.25;
        p->amp_sustain = 0.3;
        p->amp_release = 0.12;
        p->filter_decay = 0.15;
        p->filter_sustain = 0.2;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.063;
        p->filter_resonance = 0.55;
        p->filter_mod_amount = 0.35;
        p->randomize_phase = 1;
        p->wt2_slot = 2;
    }
    // Lofi EP
    else if (idx == 101)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.4;
        p->amp_decay = 0.35;
        p->amp_sustain = 0.3;
        p->amp_release = 0.1;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.3;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.15;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->distortion = 0.35;
        p->noise_amount = 0.06;
    }
    // Stage keys
    else if (idx == 102)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.33;
        p->amp_decay = 0.25;
        p->amp_sustain = 0.45;
        p->amp_release = 0.12;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.4;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.45;
        p->filter_mod_amount = 0.3;
        p->osc2_to_osc1_fm = 1;
        p->wt2_slot = 2;
    }
    // Dark keys
    else if (idx == 103)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.08;
        p->osc2_mix = 0.7;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.5;
        p->amp_release = 0.12;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.3;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.12;
        p->filter_resonance = 0.2;
        p->filter_mod_amount = 0.25;
        p->randomize_phase = 1;
    }
    // Marimba
    else if (idx == 104)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.4;
        p->amp_decay = 0.06;
        p->amp_release = 0.06;
        p->filter_decay = 0.019;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.335;
        p->filter_mod_amount = 0.27;
        p->osc2_to_osc1_fm = 1;
    }
    // Kalimba
    else if (idx == 105)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.25;
        p->amp_decay = 0.09;
        p->amp_release = 0.08;
        p->filter_decay = 0.03;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.3;
        p->osc2_to_osc1_fm = 1;
    }
    // Harp pluck
    else if (idx == 106)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.15;
        p->amp_decay = 0.25;
        p->amp_release = 0.25;
        p->filter_decay = 0.08;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.3;
        p->filter_resonance = 0.2;
        p->filter_mod_amount = 0.4;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt2_slot = 1;
    }
    // Koto
    else if (idx == 107)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.12;
        p->amp_release = 0.1;
        p->filter_decay = 0.06;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.2;
        p->filter_resonance = 0.4;
        p->filter_mod_amount = 0.55;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt2_slot = 1;
    }
    // Pizzicato
    else if (idx == 108)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.05;
        p->amp_release = 0.05;
        p->filter_decay = 0.05;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.2;
        p->filter_resonance = 0.2;
        p->filter_mod_amount = 0.4;
    }
    // Clean guitar pluck
    else if (idx == 109)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.1;
        p->amp_decay = 0.5;
        p->amp_sustain = 0.049;
        p->amp_release = 0.065;
        p->filter_decay = 0.1;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.28;
        p->filter_resonance = 0.301;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
        p->distortion = 0.014;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 1;
    }
    // Steel drum
    else if (idx == 110)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.18;
        p->amp_release = 0.1;
        p->filter_attack = 0.063;
        p->filter_decay = 0.037;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.344;
        p->osc2_to_osc1_fm = 1;
    }
    // Music box
    else if (idx == 111)
    {
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_semitones = 12.048;
        p->osc2_mix = 0.243;
        p->amp_decay = 0.055;
        p->amp_release = 0.2;
        p->filter_decay = 0.1;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.641;
        p->osc2_to_osc1_fm = 1;
    }
    // Square pluck
    else if (idx == 112)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.07;
        p->osc2_mix = 1;
        p->amp_decay = 0.1;
        p->amp_release = 0.06;
        p->filter_decay = 0.07;
        p->filter_release = 0.06;
        p->filter_cutoff = 0.25;
        p->filter_resonance = 0.5;
        p->filter_mod_amount = 0.6;
        p->randomize_phase = 1;
    }
    // Bubble pluck
    else if (idx == 113)
    {
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.08;
        p->amp_release = 0.06;
        p->filter_decay = 0.04;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.4;
        p->filter_resonance = 0.6;
        p->filter_mod_amount = 0.5;
        p->randomize_phase = 1;
        p->env_to_pitch = 1;
    }
    // Fifth arp
    else if (idx == 114)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 7;
        p->osc2_mix = 0.7;
        p->amp_decay = 0.1;
        p->amp_sustain = 0.05;
        p->amp_release = 0.05;
        p->filter_decay = 0.08;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.22;
        p->filter_resonance = 0.3;
        p->filter_mod_amount = 0.5;
        p->randomize_phase = 1;
    }
    // Choir pluck
    else if (idx == 115)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.2;
        p->amp_release = 0.15;
        p->filter_decay = 0.15;
        p->filter_sustain = 0.2;
        p->filter_release = 0.15;
        p->filter_cutoff = 0.45;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 5;
        p->wt2_slot = 5;
    }
    // Bell 2x
    else if (idx == 116)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.6;
        p->amp_decay = 0.143;
        p->amp_release = 0.3;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->osc2_to_osc1_fm = 1;
    }
    // Tubular bell
    else if (idx == 117)
    {
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.5;
        p->amp_decay = 0.6;
        p->amp_release = 0.3;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.8;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = 12;
    }
    // Glockenspiel
    else if (idx == 118)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.12;
        p->amp_release = 0.25;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = 12;
    }
    // Celesta
    else if (idx == 119)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.12;
        p->amp_release = 0.2;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.7;
        p->osc2_to_osc1_fm = 1;
    }
    // Vibraphone
    else if (idx == 120)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 24;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.068;
        p->amp_sustain = 0.111;
        p->amp_release = 0.132;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->randomize_phase = 1;
    }
    // Crystal
    else if (idx == 121)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_semitones = 15.863137;
        p->osc2_mix = 0.15;
        p->amp_decay = 0.12;
        p->amp_release = 0.3;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->osc2_to_osc1_fm = 1;
        p->note_offset = 12;
    }
    // Gamelan
    else if (idx == 122)
    {
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 19.01955;
        p->osc2_mix = 0.2;
        p->amp_decay = 0.2;
        p->amp_release = 0.2;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.3;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.6;
        p->filter_mod_amount = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Bell pad
    else if (idx == 123)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.3;
        p->amp_attack = 0.1;
        p->amp_decay = 0.6;
        p->amp_sustain = 0.3;
        p->amp_release = 0.25;
        p->filter_attack = 0.2;
        p->filter_decay = 0.4;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.5;
        p->filter_mod_amount = 0.3;
        p->osc2_to_osc1_fm = 1;
    }
    // Chime
    else if (idx == 124)
    {
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_semitones = 23.904;
        p->osc2_mix = 0.765;
        p->amp_decay = 0.25;
        p->amp_release = 0.3;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->randomize_phase = 1;
        p->noise_amount = 0.02;
    }
    // Hand bell
    else if (idx == 125)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.8;
        p->amp_decay = 0.15;
        p->amp_release = 0.2;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.4;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.7;
        p->filter_mod_amount = 0.2;
        p->distortion = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Brass pad
    else if (idx == 126)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.137616;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.110112;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 1;
        p->amp_release = 0.055508;
        p->filter_sustain = 1;
        p->filter_release = 0.096329;
        p->filter_cutoff = 0.337152;
        p->filter_mod_amount = 0.261464;
    }
    // Dreamy pad
    else if (idx == 127)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.067056;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -0.079296;
        p->osc2_mix = 1;
        p->amp_attack = 0.396783;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.2;
        p->filter_attack = 0.408251;
        p->filter_decay = 0.172478;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.123867;
        p->filter_resonance = 0.128439;
        p->filter_mod_amount = 0.254599;
        p->randomize_phase = 1;
        p->distortion = 0.146788;
    }
    // Mellow pad
    else if (idx == 128)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.055056;
        p->osc1_mix = 0.584869;
        p->osc2_type = 2;
        p->osc2_semitones = 0.055056;
        p->osc2_mix = 0.603202;
        p->amp_decay = 0.069267;
        p->amp_sustain = 0.31193;
        p->amp_release = 0.154129;
        p->filter_attack = 0.151374;
        p->filter_decay = 0.142661;
        p->filter_sustain = 0.768344;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.167444;
        p->filter_resonance = 0.116971;
        p->filter_mod_amount = 0.389917;
    }
    // Piano pad
    else if (idx == 129)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.027312;
        p->osc2_mix = 1;
        p->amp_decay = 0.124312;
        p->amp_sustain = 0.25229;
        p->amp_release = 0.005049;
        p->filter_decay = 0.178896;
        p->filter_cutoff = 0.268344;
        p->filter_mod_amount = 0.387624;
        p->randomize_phase = 1;
        p->distortion = 0.341738;
    }
    // Slow pad
    else if (idx == 130)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -0.055008;
        p->osc1_mix = 0.477072;
        p->osc2_type = 2;
        p->osc2_semitones = 0.055008;
        p->osc2_mix = 0.48854;
        p->amp_attack = 0.415147;
        p->amp_decay = 1;
        p->amp_sustain = 0.525229;
        p->amp_release = 0.2;
        p->filter_attack = 0.766044;
        p->filter_decay = 1;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_resonance = 0.080275;
        p->filter_mod_amount = 0.231662;
        p->randomize_phase = 1;
    }
    // Soft pad
    else if (idx == 131)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.027504;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -0.027504;
        p->osc2_mix = 1;
        p->amp_attack = 0.167429;
        p->amp_decay = 0.440822;
        p->amp_sustain = 0.5;
        p->amp_release = 0.048626;
        p->filter_attack = 0.135319;
        p->filter_decay = 0.328438;
        p->filter_sustain = 0.284415;
        p->filter_release = 0.117434;
        p->filter_resonance = 0.128439;
        p->filter_mod_amount = 0.284415;
        p->randomize_phase = 1;
    }
    // Soft strings
    else if (idx == 132)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.055056;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.055008;
        p->osc2_mix = 1;
        p->amp_attack = 0.231647;
        p->amp_decay = 0.119264;
        p->amp_sustain = 0.545878;
        p->amp_release = 0.07798;
        p->filter_attack = 0.279812;
        p->filter_decay = 0.318803;
        p->filter_sustain = 0.444963;
        p->filter_release = 1;
        p->filter_resonance = 0.183483;
        p->filter_mod_amount = 0.348619;
        p->randomize_phase = 1;
    }
    // Synth strings
    else if (idx == 133)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.110112;
        p->osc1_mix = 0.291295;
        p->osc2_type = 2;
        p->osc2_semitones = -0.110112;
        p->osc2_mix = 0.298176;
        p->amp_decay = 0.085322;
        p->amp_sustain = 0.669723;
        p->amp_release = 0.2;
        p->filter_attack = 0.126144;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.096336;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.357808;
        p->filter_mod_amount = 0.45643;
        p->randomize_phase = 1;
        p->noise_amount = 0.029816;
    }
    // Synth strings 2
    else if (idx == 134)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -23.889888;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -24;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.062387;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.09679;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 1;
    }
    // Dark pad
    else if (idx == 135)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 0.793391;
        p->osc2_type = 4;
        p->osc2_semitones = -23.918496;
        p->osc2_mix = 1;
        p->amp_decay = 0.094497;
        p->amp_sustain = 0.967607;
        p->amp_release = 0.066975;
        p->filter_decay = 0.364708;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.422761;
        p->filter_mod_amount = 0.606987;
        p->randomize_phase = 1;
        p->distortion = 0.019239;
        p->wt1_slot = 5;
        p->wt2_slot = 5;
        p->note_offset = -12;
    }
    // Dusty warm pad
    else if (idx == 136)
    {
        p->osc1_type = 2;
        p->osc1_semitones = 0.067056;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -0.079296;
        p->osc2_mix = 1;
        p->amp_attack = 0.396783;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.2;
        p->filter_attack = 0.408251;
        p->filter_decay = 0.172478;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.123867;
        p->filter_resonance = 0.128439;
        p->filter_mod_amount = 0.254599;
        p->randomize_phase = 1;
        p->distortion = 0.146788;
        p->wt2_slot = 2;
        p->note_offset = -12;
    }
    // Warm pad
    else if (idx == 137)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.6;
        p->amp_attack = 0.25;
        p->amp_decay = 0.4;
        p->amp_sustain = 0.8;
        p->amp_release = 0.3;
        p->filter_attack = 0.291;
        p->filter_decay = 0.4;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.167;
        p->filter_resonance = 0.195;
        p->filter_mod_amount = 0.1;
        p->randomize_phase = 1;
    }
    // Choir pad
    else if (idx == 138)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 0.1;
        p->osc2_mix = 1;
        p->amp_attack = 0.3;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.25;
        p->filter_attack = 0.3;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.1;
        p->randomize_phase = 1;
        p->wt1_slot = 5;
        p->wt2_slot = 5;
    }
    // Glass pad
    else if (idx == 139)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.2;
        p->amp_attack = 0.3;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.25;
        p->filter_attack = 0.4;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.6;
        p->filter_mod_amount = 0.2;
        p->osc2_to_osc1_fm = 1;
    }
    // Hollow pad
    else if (idx == 140)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = -12.08;
        p->osc2_mix = 0.6;
        p->amp_attack = 0.4;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.25;
        p->filter_attack = 0.5;
        p->filter_decay = 0.5;
        p->filter_sustain = 0.4;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.25;
        p->filter_resonance = 0.3;
        p->filter_mod_amount = 0.3;
        p->randomize_phase = 1;
    }
    // Soft piano pad
    else if (idx == 141)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.6;
        p->amp_attack = 0.25;
        p->amp_decay = 0.4;
        p->amp_sustain = 0.8;
        p->amp_release = 0.3;
        p->filter_attack = 0.291;
        p->filter_decay = 0.4;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.167;
        p->filter_resonance = 0.195;
        p->filter_mod_amount = 0.1;
        p->randomize_phase = 1;
        p->wt1_slot = 2;
    }
    // Otherworld pad
    else if (idx == 142)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 1;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.6;
        p->amp_attack = 0.25;
        p->amp_decay = 0.4;
        p->amp_sustain = 0.8;
        p->amp_release = 0.3;
        p->filter_attack = 0.291;
        p->filter_decay = 0.4;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.167;
        p->filter_resonance = 0.195;
        p->filter_mod_amount = 0.1;
        p->randomize_phase = 1;
        p->wt1_slot = 5;
    }
    // Swell strings
    else if (idx == 143)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 12.1;
        p->osc2_mix = 0.5;
        p->amp_attack = 0.5;
        p->amp_decay = 0.4;
        p->amp_sustain = 0.8;
        p->amp_release = 0.2;
        p->filter_attack = 0.55;
        p->filter_decay = 0.5;
        p->filter_sustain = 0.6;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.3;
        p->filter_mod_amount = 0.4;
        p->randomize_phase = 1;
    }
    // Sweep pad
    else if (idx == 144)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.08;
        p->osc2_mix = 1;
        p->amp_attack = 0.3;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.25;
        p->filter_attack = 0.7;
        p->filter_decay = 1;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.08;
        p->filter_resonance = 0.45;
        p->filter_mod_amount = 0.6;
        p->randomize_phase = 1;
    }
    // Air pad
    else if (idx == 145)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.3;
        p->amp_attack = 0.4;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.3;
        p->filter_attack = 0.5;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.3;
        p->filter_cutoff = 0.35;
        p->filter_resonance = 0.2;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->noise_amount = 0.2;
    }
    // Piano pad 2
    else if (idx == 146)
    {
        p->osc1_type = 4;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.08;
        p->osc2_mix = 0.4;
        p->amp_attack = 0.25;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.25;
        p->filter_attack = 0.3;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.25;
        p->filter_cutoff = 0.3;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->wt1_slot = 2;
    }
    // Dark drone
    else if (idx == 147)
    {
        p->osc1_type = 2;
        p->osc1_semitones = -12;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = -12.1;
        p->osc2_mix = 0.7;
        p->amp_attack = 0.5;
        p->amp_decay = 0.3;
        p->amp_sustain = 1;
        p->amp_release = 0.3;
        p->filter_attack = 0.6;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.3;
        p->filter_cutoff = 0.1;
        p->filter_resonance = 0.3;
        p->filter_mod_amount = 0.2;
        p->randomize_phase = 1;
        p->distortion = 0.1;
    }
    // Vox shimmer
    else if (idx == 148)
    {
        p->osc1_type = 4;
        p->osc1_semitones = 12;
        p->osc1_mix = 1;
        p->osc2_semitones = 12.05;
        p->osc2_mix = 0.3;
        p->amp_attack = 0.35;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.3;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 0.7;
        p->randomize_phase = 1;
        p->wt1_slot = 5;
    }
    // Drawbar organ
    else if (idx == 149)
    {
        p->osc1_semitones = -0.048;
        p->osc1_mix = 1;
        p->osc2_semitones = 12.048;
        p->osc2_mix = 0.7;
        p->amp_sustain = 1;
        p->amp_release = 0.03;
        p->filter_sustain = 1;
        p->filter_cutoff = 1;
        p->randomize_phase = 1;
    }
    // Perc organ
    else if (idx == 150)
    {
        p->osc1_semitones = -0.048;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 19.068;
        p->osc2_mix = 0.3;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.7;
        p->amp_release = 0.03;
        p->filter_decay = 0.08;
        p->filter_sustain = 0.3;
        p->filter_release = 0.03;
        p->filter_cutoff = 0.4;
        p->filter_mod_amount = 0.4;
        p->randomize_phase = 1;
    }
    // Reed organ
    else if (idx == 151)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -0.048;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 12.048;
        p->osc2_mix = 0.5;
        p->amp_sustain = 1;
        p->amp_release = 0.04;
        p->filter_sustain = 1;
        p->filter_cutoff = 0.35;
        p->filter_resonance = 0.1;
        p->randomize_phase = 1;
    }
    // Pipe organ
    else if (idx == 152)
    {
        p->osc1_type = 1;
        p->osc1_semitones = -12.048;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = 0.048;
        p->osc2_mix = 0.6;
        p->amp_attack = 0.05;
        p->amp_sustain = 1;
        p->amp_release = 0.15;
        p->filter_sustain = 1;
        p->filter_cutoff = 0.5;
        p->randomize_phase = 1;
    }
    // Synth brass
    else if (idx == 153)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.08;
        p->osc2_mix = 1;
        p->amp_attack = 0.02;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.1;
        p->filter_attack = 0.08;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.4;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.15;
        p->filter_resonance = 0.1;
        p->filter_mod_amount = 0.5;
        p->randomize_phase = 1;
    }
    // Soft brass
    else if (idx == 154)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 3;
        p->osc2_semitones = -12;
        p->osc2_mix = 0.3;
        p->amp_attack = 0.06;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.12;
        p->filter_attack = 0.15;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.12;
        p->filter_cutoff = 0.1;
        p->filter_mod_amount = 0.45;
        p->randomize_phase = 1;
    }
    // Brass stab
    else if (idx == 155)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 0.1;
        p->osc2_mix = 1;
        p->amp_decay = 0.15;
        p->amp_sustain = 0.2;
        p->amp_release = 0.05;
        p->filter_decay = 0.1;
        p->filter_sustain = 0.1;
        p->filter_release = 0.05;
        p->filter_cutoff = 0.2;
        p->filter_mod_amount = 0.6;
        p->randomize_phase = 1;
        p->distortion = 0.1;
    }
    // FM horn
    else if (idx == 156)
    {
        p->osc1_type = 2;
        p->osc1_mix = 1;
        p->osc2_mix = 0.3;
        p->amp_attack = 0.04;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.8;
        p->amp_release = 0.1;
        p->filter_attack = 0.08;
        p->filter_decay = 0.3;
        p->filter_sustain = 0.5;
        p->filter_release = 0.1;
        p->filter_cutoff = 0.3;
        p->filter_mod_amount = 0.4;
        p->osc2_to_osc1_fm = 1;
    }
    // Muted trumpet
    else if (idx == 157)
    {
        p->osc1_type = 3;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = 12;
        p->osc2_mix = 0.2;
        p->amp_attack = 0.03;
        p->amp_decay = 0.3;
        p->amp_sustain = 0.7;
        p->amp_release = 0.08;
        p->filter_attack = 0.05;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.3;
        p->filter_release = 0.08;
        p->filter_cutoff = 0.2;
        p->filter_resonance = 0.4;
        p->filter_mod_amount = 0.35;
        p->randomize_phase = 1;
        p->distortion = 0.05;
    }
    // Bongo
    else if (idx == 158)
    {
        p->osc1_type = 1;
        p->osc1_mix = 1;
        p->osc2_semitones = 0.055056;
        p->amp_decay = 0.023396;
        p->amp_release = 0.154129;
        p->filter_decay = 0.537151;
        p->filter_cutoff = 1;
        p->filter_resonance = 0.399076;
        p->filter_mod_amount = 0.596336;
        p->distortion = 0.041284;
        p->env_to_pitch = 1;
    }
    // Cabasa
    else if (idx == 159)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -15.853344;
        p->osc2_type = 4;
        p->osc2_semitones = -10.89888;
        p->amp_attack = 0.018349;
        p->amp_decay = 0.183483;
        p->amp_sustain = 1;
        p->amp_release = 0.032571;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.238536;
        p->filter_release = 0.073394;
        p->filter_cutoff = 1;
        p->noise_amount = 0.293573;
    }
    // Percussion
    else if (idx == 160)
    {
        p->osc1_type = 3;
        p->osc1_semitones = -1.982016;
        p->osc1_mix = 0.288986;
        p->osc2_type = 3;
        p->osc2_semitones = -0.440304;
        p->osc2_mix = 0.309628;
        p->amp_decay = 0.183483;
        p->amp_sustain = 1;
        p->amp_release = 0.027984;
        p->filter_attack = 0.006881;
        p->filter_decay = 0.122019;
        p->filter_sustain = 0.910552;
        p->filter_release = 0.032109;
        p->filter_cutoff = 0.610098;
        p->filter_resonance = 0.192657;
        p->randomize_phase = 1;
        p->distortion = 0.674302;
        p->env_to_pitch = 1;
        p->noise_amount = 0.394489;
    }
    // Sine click
    else if (idx == 161)
    {
        p->osc1_mix = 1;
        p->osc2_semitones = 0.055056;
        p->amp_decay = 0.008396;
        p->filter_sustain = 1;
        p->filter_cutoff = 1;
        p->filter_resonance = 0.399076;
        p->randomize_phase = 1;
        p->distortion = 0.005;
        p->noise_amount = 0.075;
    }
    // Noise thump
    else if (idx == 162)
    {
        p->osc1_semitones = 24;
        p->osc2_semitones = -24;
        p->amp_decay = 0.045871;
        p->amp_sustain = 0.465605;
        p->amp_release = 0.042318;
        p->filter_decay = 0.162841;
        p->filter_cutoff = 0.032125;
        p->filter_resonance = 0.059632;
        p->filter_mod_amount = 0.727054;
        p->distortion = 0.635327;
        p->noise_amount = 0.169722;
    }
    // Tom toms
    else if (idx == 163)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -14.134848;
        p->osc1_mix = 0.467607;
        p->osc2_type = 1;
        p->osc2_semitones = -5.806368;
        p->osc2_mix = 0.258426;
        p->amp_decay = 0.116406;
        p->amp_release = 0.027984;
        p->filter_decay = 0.122019;
        p->filter_sustain = 0.910552;
        p->filter_release = 0.032109;
        p->filter_cutoff = 0.685905;
        p->filter_resonance = 0.192657;
        p->filter_mod_amount = 0.166667;
        p->distortion = 0.218653;
        p->env_to_pitch = 1;
        p->wt2_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -45;
    }
    // Kick snare pitch hit
    else if (idx == 164)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.738837;
        p->osc2_type = 4;
        p->osc2_semitones = -24;
        p->osc2_mix = 0.971604;
        p->amp_decay = 0.048128;
        p->filter_decay = 0.041889;
        p->filter_cutoff = 1;
        p->filter_resonance = 0.516291;
        p->filter_mod_amount = 0.302498;
        p->distortion = 0.081616;
        p->env_to_pitch = 1;
        p->wt2_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -24;
    }
    // Distorted FM perc
    else if (idx == 165)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -1.982016;
        p->osc1_mix = 0.288986;
        p->osc2_type = 3;
        p->osc2_semitones = -0.440304;
        p->osc2_mix = 0.102392;
        p->amp_decay = 0.030111;
        p->amp_release = 0.027984;
        p->filter_attack = 0.006881;
        p->filter_decay = 0.122019;
        p->filter_sustain = 0.910552;
        p->filter_release = 0.032109;
        p->filter_cutoff = 0.373275;
        p->filter_resonance = 0.192657;
        p->randomize_phase = 1;
        p->distortion = 0.674302;
        p->osc2_to_osc1_fm = 1;
        p->wt1_slot = 3;
    }
    // Kick 1
    else if (idx == 166)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -15.853344;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -10.89888;
        p->osc2_mix = 1;
        p->amp_decay = 0.183483;
        p->amp_sustain = 1;
        p->amp_release = 0.027984;
        p->filter_decay = 0.2;
        p->filter_sustain = 1;
        p->filter_release = 0.011468;
        p->filter_cutoff = 1;
        p->distortion = 0.000573;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Kick 2
    else if (idx == 167)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -17.1744;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -16.6236;
        p->osc2_mix = 1;
        p->amp_decay = 0.2;
        p->amp_sustain = 0.5;
        p->amp_release = 0.034864;
        p->filter_decay = 0.243577;
        p->filter_sustain = 0.5;
        p->filter_release = 0.2;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 1;
        p->noise_amount = 0.002294;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Kick 3
    else if (idx == 168)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -13.788768;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -20.146512;
        p->osc2_mix = 1;
        p->amp_decay = 0.222935;
        p->amp_sustain = 1;
        p->amp_release = 0.027985;
        p->filter_decay = 0.172016;
        p->filter_sustain = 0.399092;
        p->filter_cutoff = 0.415133;
        p->filter_mod_amount = 0.678889;
        p->distortion = 0.009174;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Kick 4
    else if (idx == 169)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -9.027744;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = 0.440016;
        p->osc2_mix = 0.701839;
        p->amp_sustain = 1;
        p->filter_decay = 0.128438;
        p->filter_cutoff = 0.42432;
        p->filter_mod_amount = 0.282106;
        p->noise_amount = 0.178896;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Kick 5
    else if (idx == 170)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -14.531904;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -17.889648;
        p->amp_decay = 0.023396;
        p->amp_release = 0.066975;
        p->filter_decay = 0.537151;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 0.596336;
        p->distortion = 0.006881;
        p->env_to_pitch = 1;
        p->noise_amount = 0.018349;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Kick 6
    else if (idx == 171)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 1;
        p->osc2_semitones = -12;
        p->amp_sustain = 1;
        p->amp_release = 0.016055;
        p->filter_sustain = 0.5;
        p->filter_cutoff = 0.649088;
        p->distortion = 0.011468;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // WT kick short
    else if (idx == 172)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.110256;
        p->amp_decay = 0.02902;
        p->filter_decay = 0.080735;
        p->filter_release = 0.108258;
        p->filter_cutoff = 0.549039;
        p->distortion = 0.1296;
        p->wt_oneshot = 1;
        p->note_offset = -51;
    }
    // WT kick 2
    else if (idx == 173)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -15.999984;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -3.42936;
        p->osc2_mix = 0.701839;
        p->amp_decay = 0.03191;
        p->filter_decay = 0.044795;
        p->filter_cutoff = 0.291445;
        p->filter_mod_amount = 0.282106;
        p->distortion = 0.240678;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Sine kick
    else if (idx == 174)
    {
        p->osc1_semitones = -24;
        p->osc1_mix = 1;
        p->osc2_semitones = -12;
        p->amp_decay = 0.049602;
        p->filter_decay = 0.04117;
        p->filter_cutoff = 0.649088;
        p->randomize_phase = 1;
        p->distortion = 0.011468;
        p->env_to_pitch = 1;
        p->wt_oneshot = 1;
        p->note_offset = 4;
    }
    // Noisy WT snare
    else if (idx == 175)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12.3456;
        p->osc1_mix = 0.653421;
        p->osc2_type = 4;
        p->osc2_semitones = -5.378928;
        p->osc2_mix = 0.872367;
        p->amp_decay = 0.036696;
        p->filter_decay = 0.061925;
        p->filter_cutoff = 0.468789;
        p->filter_resonance = 0.119243;
        p->filter_mod_amount = 0.699532;
        p->distortion = 0.287479;
        p->noise_amount = 0.361199;
        p->wt1_slot = 3;
        p->wt2_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // WT noise snare 2
    else if (idx == 176)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -8.59848;
        p->osc1_mix = 0.798288;
        p->osc2_semitones = -24;
        p->amp_decay = 0.036696;
        p->filter_decay = 0.061925;
        p->filter_cutoff = 0.75687;
        p->filter_mod_amount = 0.699532;
        p->noise_amount = 1;
        p->wt1_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -56;
    }
    // WT snare long
    else if (idx == 177)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -12.000192;
        p->osc1_mix = 1;
        p->osc2_type = 2;
        p->osc2_semitones = -12.110256;
        p->amp_decay = 0.621242;
        p->amp_sustain = 1;
        p->filter_decay = 0.080735;
        p->filter_release = 0.108258;
        p->filter_cutoff = 1;
        p->distortion = 0.023482;
        p->wt1_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -50;
    }
    // WT snare 4
    else if (idx == 178)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -17.889648;
        p->amp_decay = 0.078441;
        p->amp_release = 0.041746;
        p->filter_release = 0.009174;
        p->filter_cutoff = 0.561934;
        p->filter_resonance = 0.314231;
        p->filter_mod_amount = 0.7867;
        p->distortion = 0.075687;
        p->noise_amount = 0.435726;
        p->wt1_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -19;
    }
    // Noisy snare
    else if (idx == 179)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -13.886448;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -18.870096;
        p->osc2_mix = 1;
        p->amp_decay = 0.050261;
        p->amp_release = 0.041746;
        p->filter_release = 0.009174;
        p->filter_cutoff = 0.752587;
        p->filter_resonance = 0.405033;
        p->filter_mod_amount = 0.7867;
        p->distortion = 0.256399;
        p->noise_amount = 0.708706;
        p->wt1_slot = 3;
        p->wt2_slot = 3;
        p->wt_oneshot = 1;
        p->note_offset = -48;
    }
    // Hihat 3
    else if (idx == 180)
    {
        p->amp_decay = 0.022935;
        p->amp_sustain = 0.199538;
        p->filter_decay = 0.138074;
        p->filter_sustain = 0.146794;
        p->filter_cutoff = 0.454137;
        p->filter_resonance = 0.605495;
        p->filter_mod_amount = 0.32339;
        p->noise_amount = 0.254583;
    }
    // WT closed hat
    else if (idx == 181)
    {
        p->osc1_type = 4;
        p->osc1_mix = 0.37782;
        p->amp_decay = 0.098389;
        p->filter_decay = 0.062694;
        p->filter_sustain = 0.143184;
        p->filter_cutoff = 0.706816;
        p->filter_resonance = 0.626096;
        p->filter_mod_amount = 0.133919;
        p->distortion = 0.023482;
        p->noise_amount = 0.156569;
        p->wt1_slot = 4;
        p->note_offset = -10;
    }
    // Low WT hihat
    else if (idx == 182)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -18.59928;
        p->osc1_mix = 0.827985;
        p->osc2_type = 4;
        p->osc2_semitones = -0.373632;
        p->osc2_mix = 0.696338;
        p->amp_decay = 0.222935;
        p->amp_sustain = 1;
        p->amp_release = 0.027985;
        p->filter_decay = 0.188071;
        p->filter_sustain = 0.399092;
        p->filter_release = 0.107797;
        p->filter_cutoff = 0.415133;
        p->filter_resonance = 0.525222;
        p->filter_mod_amount = 0.678889;
        p->distortion = 0.009174;
        p->wt1_slot = 4;
        p->wt2_slot = 4;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Closed hat (wavetable)
    else if (idx == 183)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 0.738837;
        p->amp_decay = 0.030111;
        p->amp_release = 0.005734;
        p->filter_decay = 0.2;
        p->filter_sustain = 0.5;
        p->filter_cutoff = 1;
        p->filter_mod_amount = 1;
        p->wt1_slot = 4;
        p->wt_oneshot = 1;
        p->note_offset = -49;
    }
    // Splash cymbal
    else if (idx == 184)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 1;
        p->osc2_type = 4;
        p->osc2_semitones = -17.015232;
        p->osc2_mix = 1;
        p->amp_decay = 0.274276;
        p->amp_release = 0.098389;
        p->filter_decay = 0.041889;
        p->filter_cutoff = 0.839067;
        p->filter_resonance = 0.74907;
        p->distortion = 0.10761;
        p->noise_amount = 0.073329;
        p->wt1_slot = 4;
        p->wt2_slot = 4;
        p->wt_oneshot = 1;
        p->note_offset = -64;
    }
    // Explosion
    else if (idx == 185)
    {
        p->osc1_type = 4;
        p->osc1_semitones = -24;
        p->osc1_mix = 0.486246;
        p->osc2_type = 4;
        p->osc2_semitones = -17.94432;
        p->osc2_mix = 0.387624;
        p->amp_sustain = 1;
        p->amp_release = 0.238528;
        p->filter_sustain = 1;
        p->filter_release = 0.289448;
        p->filter_cutoff = 0.151389;
        p->filter_resonance = 0.144493;
        p->filter_mod_amount = 0.616979;
        p->distortion = 0.580266;
        p->noise_amount = 0.717894;
    }
    // Noise sweep
    else if (idx == 186)
    {
        p->osc1_semitones = 24;
        p->osc2_semitones = -24;
        p->amp_decay = 1;
        p->filter_decay = 1;
        p->filter_resonance = 0.103209;
        p->filter_mod_amount = 1;
        p->noise_amount = 1;
    }
    // Noise swell
    else if (idx == 187)
    {
        p->osc1_semitones = 24;
        p->osc2_semitones = -24;
        p->amp_attack = 1;
        p->amp_sustain = 1;
        p->filter_attack = 1;
        p->filter_sustain = 1;
        p->filter_resonance = 0.103209;
        p->filter_mod_amount = 0.64;
        p->noise_amount = 1;
    }
}
