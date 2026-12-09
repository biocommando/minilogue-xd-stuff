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
    * Additional filter modulation. Only either opens up or closes down
    the filter, depending on the Modifiers parameter.
- Shift + Shape:
    * Echo time (retrigger with decaying amplitude) up to 1 second.

#### User parameters
- 1: Preset number
- 2: Bank number
	- 1 = Bank 1
	- 2 = Bank 2
	- 3 = Random mode: on each note on, picks a random preset from bank 1
	  starting from selected preset number and ranging to preset number + 3.
	- 4 = Random mode: on each note on, picks a random preset from bank 2
	  starting from selected preset number and ranging to preset number + 3.
	- 5 = Drum mode: each key in a 2-octave range plays a different preset.
	  The selected 24 presets can be adjusted with the preset number parameter.
	  The preset number = 1 will select only drum sounds.
- 3: Gain: applied on top of the default output gain
- 4: Modifiers:
	- 1 = No modifiers
	- 2 = Amp sustain level is set to 1
	- 3 = Amp attack time is set to 0
	- 4 = Effects from both 2 & 3
	- 5 = Shape knob effect is reversed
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
| 1 | 47 | lead | Square lead 🤖 |
| 1 | 48 | lead | FM saw lead 🤖 |
| 1 | 49 | lead | Twelfth lead 🤖 |
| 1 | 50 | lead | Flute 🤖 |
| 1 | 51 | lead | Ocarina 🤖 |
| 1 | 52 | lead | Chirp lead 🤖 |
| 1 | 53 | lead | Reed lead 🤖 |
| 1 | 54 | lead | Fifth lead 🤖 |
| 1 | 55 | lead | Vox lead 2 🤖 |
| 1 | 56 | lead | Clean guitar lead 🤖 |
| 1 | 57 | lead | Soft sine lead 🤖 |
| 1 | 58 | lead | Acid lead 🤖 |
| 1 | 59 | lead | Octave square lead 🤖 |
| 1 | 60 | lead | Bright FM lead 🤖 |
| 1 | 61 | keys | Soft keys |
| 1 | 62 | keys | Brassy keys |
| 1 | 63 | keys | Bright keys |
| 1 | 64 | keys | Cool keys |
| 1 | 65 | keys | E-piano |
| 1 | 66 | keys | Mellow keys |
| 1 | 67 | keys | Piano |
| 1 | 68 | keys | Rhodesy |
| 1 | 69 | keys | Sine keys |
| 1 | 70 | keys | Snappy keys |
| 1 | 71 | keys | Snowflakes |
| 1 | 72 | keys | Bell FM |
| 1 | 73 | keys | FM pluck keys |
| 1 | 74 | keys | FM sine keys |
| 1 | 75 | keys | FM glass keys |
| 1 | 76 | keys | Square octave keys |
| 1 | 77 | keys | Dark FM e-piano |
| 1 | 78 | keys | FM saw pluck |
| 1 | 79 | keys | FM tri keys |
| 1 | 80 | keys | Muted sine pluck |
| 1 | 81 | keys | FM click keys |
| 1 | 82 | keys | Piano (wavetable) |
| 1 | 83 | keys | Bright piano (wavetable) |
| 1 | 84 | keys | FM pluck |
| 1 | 85 | keys | Vox pluck |
| 1 | 86 | keys | WT piano keys |
| 1 | 87 | keys | Piano guitar layer |
| 1 | 88 | keys | Guitar saw pluck |
| 1 | 89 | keys | Vox tri pluck |
| 1 | 90 | keys | Piano snare layer |
| 1 | 91 | keys | Tine EP 🤖 |
| 1 | 92 | keys | Soft EP 🤖 |
| 1 | 93 | keys | Wurly 🤖 |
| 1 | 94 | keys | Clav 🤖 |
| 2 | 1 | keys | Toy piano 🤖 |
| 2 | 2 | keys | Piano layer 🤖 |
| 2 | 3 | keys | Felt piano 🤖 |
| 2 | 4 | keys | Harpsichord 🤖 |
| 2 | 5 | keys | Synth piano 🤖 |
| 2 | 6 | keys | Glass EP 🤖 |
| 2 | 7 | keys | Hollow keys 🤖 |
| 2 | 8 | keys | Lofi EP 🤖 |
| 2 | 9 | keys | Stage keys 🤖 |
| 2 | 10 | keys | Dark keys 🤖 |
| 2 | 11 | pluck | Marimba 🤖 |
| 2 | 12 | pluck | Kalimba 🤖 |
| 2 | 13 | pluck | Harp pluck 🤖 |
| 2 | 14 | pluck | Koto 🤖 |
| 2 | 15 | pluck | Pizzicato 🤖 |
| 2 | 16 | pluck | Clean guitar pluck 🤖 |
| 2 | 17 | pluck | Steel drum 🤖 |
| 2 | 18 | pluck | Music box 🤖 |
| 2 | 19 | pluck | Square pluck 🤖 |
| 2 | 20 | pluck | Bubble pluck 🤖 |
| 2 | 21 | pluck | Fifth arp 🤖 |
| 2 | 22 | pluck | Choir pluck 🤖 |
| 2 | 23 | bell | Bell 2x 🤖 |
| 2 | 24 | bell | Tubular bell 🤖 |
| 2 | 25 | bell | Glockenspiel 🤖 |
| 2 | 26 | bell | Celesta 🤖 |
| 2 | 27 | bell | Vibraphone 🤖 |
| 2 | 28 | bell | Crystal 🤖 |
| 2 | 29 | bell | Gamelan 🤖 |
| 2 | 30 | bell | Bell pad 🤖 |
| 2 | 31 | bell | Chime 🤖 |
| 2 | 32 | bell | Hand bell 🤖 |
| 2 | 33 | pad | Brass pad |
| 2 | 34 | pad | Dreamy pad |
| 2 | 35 | pad | Mellow pad |
| 2 | 36 | pad | Piano pad |
| 2 | 37 | pad | Slow pad |
| 2 | 38 | pad | Soft pad |
| 2 | 39 | pad | Soft strings |
| 2 | 40 | pad | Synth strings |
| 2 | 41 | pad | Synth strings 2 |
| 2 | 42 | pad | Dark pad |
| 2 | 43 | pad | Dusty warm pad |
| 2 | 44 | pad | Warm pad 🤖 |
| 2 | 45 | pad | Choir pad 🤖 |
| 2 | 46 | pad | Glass pad 🤖 |
| 2 | 47 | pad | Hollow pad 🤖 |
| 2 | 48 | pad | Soft piano pad 🤖 |
| 2 | 49 | pad | Otherworld pad 🤖 |
| 2 | 50 | pad | Swell strings 🤖 |
| 2 | 51 | pad | Sweep pad 🤖 |
| 2 | 52 | pad | Air pad 🤖 |
| 2 | 53 | pad | Piano pad 2 🤖 |
| 2 | 54 | pad | Dark drone 🤖 |
| 2 | 55 | pad | Vox shimmer 🤖 |
| 2 | 56 | organ | Drawbar organ 🤖 |
| 2 | 57 | organ | Perc organ 🤖 |
| 2 | 58 | organ | Reed organ 🤖 |
| 2 | 59 | organ | Pipe organ 🤖 |
| 2 | 60 | brass | Synth brass 🤖 |
| 2 | 61 | brass | Soft brass 🤖 |
| 2 | 62 | brass | Brass stab 🤖 |
| 2 | 63 | brass | FM horn 🤖 |
| 2 | 64 | brass | Muted trumpet 🤖 |
| 2 | 65 | perc | Bongo |
| 2 | 66 | perc | Cabasa |
| 2 | 67 | perc | Percussion |
| 2 | 68 | perc | Sine click (drum mode first sample)|
| 2 | 69 | perc | Noise thump |
| 2 | 70 | perc | Tom toms |
| 2 | 71 | perc | Kick snare pitch hit |
| 2 | 72 | perc | Distorted FM perc |
| 2 | 73 | kick | Kick 1 |
| 2 | 74 | kick | Kick 2 |
| 2 | 75 | kick | Kick 3 |
| 2 | 76 | kick | Kick 4 |
| 2 | 77 | kick | Kick 5 |
| 2 | 78 | kick | Kick 6 |
| 2 | 79 | kick | WT kick short |
| 2 | 80 | kick | WT kick 2 |
| 2 | 81 | kick | Sine kick |
| 2 | 82 | snare | Noisy WT snare |
| 2 | 83 | snare | WT noise snare 2 |
| 2 | 84 | snare | WT snare long |
| 2 | 85 | snare | WT snare 4 |
| 2 | 86 | snare | Noisy snare |
| 2 | 87 | hihat | Hihat 3 |
| 2 | 88 | hihat | WT closed hat |
| 2 | 89 | hihat | Low WT hihat |
| 2 | 90 | hihat | Closed hat (wavetable) |
| 2 | 91 | hihat | Splash cymbal (drum mode last sample)|
| 2 | 92 | fx | Explosion |
| 2 | 93 | fx | Noise sweep |
| 2 | 94 | fx | Noise swell |

🤖 = AI-generated preset
