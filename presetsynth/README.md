## Preset Synth
User oscillator that has a full synth engine, but it's only controllable
by selecting one of the 142 presets.

The engine is a substractive synthesizer with roughly the following kind of architecture.
Signal sources and destinations marked by `*NUMBER`.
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

Note about modulation *5: FM modulation osc 2 -> osc 1 possible but it disconnects osc 2 from
the signal path.

The synth is ported from http://github.com/biocommando/destination-underworld with the following
modifications:
- Engine runs at 43.2 kHz sampling rate
- Moog filter has hard clipping saturation
- Wavetables are saved in 8-bit instead of 16-bit format

### Parameters

#### Shape parameters
- Shape:
    * Additional filter modulation. Only opens up the filter. Only shape
    LFO can bring the filter cutoff lower than what's saved in the preset.
- Shift + Shape:
    * Additional noise mix (after synth engine)

#### User parameters
- 1: Preset number
- 2: Bank number
	- 1 = Bank 1
	- 2 = Bank 2
	- 3 = Random mode: on each note on, picks a random preset from bank 1
	  starting from selected preset number and ranging to preset number + 3.
	- 4 = Random mode: on each note on, picks a random preset from bank 2
	  starting from selected preset number and ranging to preset number + 3.
- 3: Gain: applied on top of the default output gain
- 4: Amp EG Mode:
	- 1 = No amp envelope modification
	- 2 = Amp attack time is set to 0
	- 3 = Amp sustain level is set to 1
	- 4 = Effects from both 2 & 3
- 5: Waveform. Sets waveform for both oscillators
	- 1 = Default from preset
	- 2 = Sine
	- 3 = Triangle
	- 4 = Sawtooth
	- 5 = Square
	- 6 = Kick drum
	- 7 = Guitar
	- 8 = Piano
	- 9 = Snare
	- 10 = Vocal
- 6: FM
	- 0 = osc routing not touched
	- 1-100 = rounds the osc1 tuning to closest semitone, enables
	  osc2 to osc1 FM modulation and the parameter amount controls osc2
	  mix.

### Presets

| Bank | Preset | Category | Name |
|---|---|---|---|
| 1 | 1 | bass | 303 #1 |
| 1 | 2 | bass | 303 #2 |
| 1 | 3 | bass | Dist bass |
| 1 | 4 | bass | Short bass |
| 1 | 5 | bass | Sine bass |
| 1 | 6 | bass | Static bass |
| 1 | 7 | bass | Sub bass |
| 1 | 8 | bass | Subby bass |
| 1 | 9 | bass | Synth bass |
| 1 | 10 | bass | Trance bass |
| 1 | 11 | bass | FM bass |
| 1 | 12 | bass | Seq bass |
| 1 | 13 | bass | Square pluck bass |
| 1 | 14 | bass | Triangle pluck bass |
| 1 | 15 | bass | Tri-saw pluck bass |
| 1 | 16 | bass | Fuzz FM bass |
| 1 | 17 | bass | Dirty FM bass |
| 1 | 18 | bass | Round sine bass |
| 1 | 19 | bass | FM blip bass |
| 1 | 20 | bass | Octave sine bass |
| 1 | 21 | bass | WT acid bass |
| 1 | 22 | bass | Saw piano bass |
| 1 | 23 | lead | Brassy |
| 1 | 24 | lead | Bend lead |
| 1 | 25 | lead | Bright synth lead |
| 1 | 26 | lead | Bright synth lead 2 |
| 1 | 27 | lead | Bright synth lead 3 |
| 1 | 28 | lead | Distorted guitar |
| 1 | 29 | lead | Distorted guitar lead |
| 1 | 30 | lead | Elektrizity |
| 1 | 31 | lead | Noisy lead |
| 1 | 32 | lead | Supersaw |
| 1 | 33 | lead | Supersaw 2 |
| 1 | 34 | lead | Sweet lead |
| 1 | 35 | lead | Cheesy lead |
| 1 | 36 | lead | Brassy FM lead |
| 1 | 37 | lead | Resonant tri lead |
| 1 | 38 | lead | Distorted guitar (wavetable) |
| 1 | 39 | lead | Dist. guitar (wavetable) |
| 1 | 40 | lead | VHS lead |
| 1 | 41 | lead | Vox lead |
| 1 | 42 | lead | Power fifth WT guitar |
| 1 | 43 | lead | FM WT guitar |
| 1 | 44 | lead | WT power chord lead |
| 1 | 45 | lead | Dark WT guitar |
| 1 | 46 | lead | WT fifth pluck lead |
| 1 | 47 | keys | Soft keys |
| 1 | 48 | keys | Brassy keys |
| 1 | 49 | keys | Bright keys |
| 1 | 50 | keys | Cool keys |
| 1 | 51 | keys | E-piano |
| 1 | 52 | keys | Mellow keys |
| 1 | 53 | keys | Piano |
| 1 | 54 | keys | Rhodesy |
| 1 | 55 | keys | Sine keys |
| 1 | 56 | keys | Snappy keys |
| 1 | 57 | keys | Snowflakes |
| 1 | 58 | keys | Bell FM |
| 1 | 59 | keys | FM pluck keys |
| 1 | 60 | keys | FM sine keys |
| 1 | 61 | keys | FM glass keys |
| 1 | 62 | keys | Square octave keys |
| 1 | 63 | keys | Dark FM e-piano |
| 1 | 64 | keys | FM saw pluck |
| 1 | 65 | keys | FM tri keys |
| 1 | 66 | keys | Muted sine pluck |
| 1 | 67 | keys | FM click keys |
| 1 | 68 | keys | Piano (wavetable) |
| 1 | 69 | keys | Bright piano (wavetable) |
| 1 | 70 | keys | FM pluck |
| 1 | 71 | keys | Vox pluck |
| 2 | 1 | keys | WT piano keys |
| 2 | 2 | keys | Piano guitar layer |
| 2 | 3 | keys | Guitar saw pluck |
| 2 | 4 | keys | Vox tri pluck |
| 2 | 5 | keys | Piano snare layer |
| 2 | 6 | pad | Brass pad |
| 2 | 7 | pad | Dreamy pad |
| 2 | 8 | pad | Mellow pad |
| 2 | 9 | pad | Piano pad |
| 2 | 10 | pad | Slow pad |
| 2 | 11 | pad | Soft pad |
| 2 | 12 | pad | Soft strings |
| 2 | 13 | pad | Synth strings |
| 2 | 14 | pad | Synth strings 2 |
| 2 | 15 | pad | Dark pad |
| 2 | 16 | pad | Dusty warm pad |
| 2 | 17 | perc | Bongo |
| 2 | 18 | perc | Cabasa |
| 2 | 19 | perc | Percussion |
| 2 | 20 | perc | Sine click |
| 2 | 21 | perc | Noise thump |
| 2 | 22 | perc | Tom toms |
| 2 | 23 | perc | Kick snare pitch hit |
| 2 | 24 | perc | Distorted FM perc |
| 2 | 25 | kick | Kick 1 |
| 2 | 26 | kick | Kick 2 |
| 2 | 27 | kick | Kick 3 |
| 2 | 28 | kick | Kick 4 |
| 2 | 29 | kick | Kick 5 |
| 2 | 30 | kick | Kick 6 |
| 2 | 31 | kick | Kick 7 |
| 2 | 32 | kick | WT kick short |
| 2 | 33 | kick | WT kick 2 |
| 2 | 34 | kick | Sine kick |
| 2 | 35 | snare | Snare 1 |
| 2 | 36 | snare | Snare 2 |
| 2 | 37 | snare | Snare 3 |
| 2 | 38 | snare | Snare 4 |
| 2 | 39 | snare | Snare 5 |
| 2 | 40 | snare | Snare 6 |
| 2 | 41 | snare | Snare 7 |
| 2 | 42 | snare | Snare (wavetable) |
| 2 | 43 | snare | Snappy snare |
| 2 | 44 | snare | Noisy snare |
| 2 | 45 | snare | WT snare long |
| 2 | 46 | snare | Noisy WT snare |
| 2 | 47 | snare | Pitch-bent WT snare |
| 2 | 48 | snare | WT noise snare |
| 2 | 49 | snare | WT noise snare 2 |
| 2 | 50 | snare | WT snare 3 |
| 2 | 51 | snare | FM WT snare |
| 2 | 52 | snare | WT snare 4 |
| 2 | 53 | hihat | Hihat 1 |
| 2 | 54 | hihat | Hihat 2 |
| 2 | 55 | hihat | Hihat 3 |
| 2 | 56 | hihat | Hihat 4 |
| 2 | 57 | hihat | Hihat 5 |
| 2 | 58 | hihat | Hihat 6 |
| 2 | 59 | hihat | Resonant hat |
| 2 | 60 | hihat | Noise open hat |
| 2 | 61 | hihat | Closed hat (wavetable) |
| 2 | 62 | hihat | Noisy crash |
| 2 | 63 | hihat | Splash cymbal |
| 2 | 64 | hihat | Space age crash |
| 2 | 65 | hihat | Short hat (wavetable) |
| 2 | 66 | hihat | Low WT hihat |
| 2 | 67 | hihat | WT metallic hat |
| 2 | 68 | hihat | WT closed hat |
| 2 | 69 | fx | Explosion |
| 2 | 70 | fx | Noise sweep |
| 2 | 71 | fx | Noise swell |
