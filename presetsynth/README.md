## Preset Synth
User oscillator that has a full synth engine, but it's only controllable
by selecting one of the 303 presets. Presets are split into 3 banks.
The last bank is generated using a script that combines multiple presets
from the other two banks together.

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
    the filter, depending on the ShapeModSign parameter.
- Shift + Shape:
    * Gain: applied on top of the default output gain

#### User parameters
- 1: Preset number
- 2: Bank number
    - 1 = Bank 1
    - 2 = Bank 2
    - 3 = Bank 3
    - 4 = Random mode: on each note on, picks a random preset from bank 1
      starting from selected preset number and ranging to preset number + 3.
    - 5 = Random mode using bank 2
    - 6 = Random mode using bank 3
    - 7 = Drum mode: each key in a 2-octave range plays a different preset.
      The selected 24 presets can be adjusted with the preset number parameter.
      The preset number = 1 will select only drum sounds.
- 3: FM
    - 0 = osc routing not touched
    - 1-100 = rounds the osc1 tuning to closest semitone, enables
      osc2 to osc1 FM modulation and the parameter amount controls osc2
      mix.
- 4: Modifiers:
    - 1 = No modifiers
    - 2 = Amp sustain level is set to 1
    - 3 = Amp envelope is not applied; filter envelope is not released
          (Can be used to make the synth engine to act like an extra
          oscillator instead of a separate layered voice.)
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
    - 11 = Athmo
    - 12 = FM
- 6: ShapeModSign:
    - 1 = Shape opens the filter
    - 2 = Shape closes the filter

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
| 1 | 23 | bass | FM punch bass 🤖 |
| 1 | 24 | bass | FM wt sub bass 🤖 |
| 1 | 25 | bass | Growl bass 🤖 |
| 1 | 26 | bass | Athmo bass 🤖 |
| 1 | 27 | lead | Brassy |
| 1 | 28 | lead | Bend lead |
| 1 | 29 | lead | Bright synth lead |
| 1 | 30 | lead | Bright synth lead 2 |
| 1 | 31 | lead | Bright synth lead 3 |
| 1 | 32 | lead | Distorted guitar |
| 1 | 33 | lead | Distorted guitar lead |
| 1 | 34 | lead | Elektrizity |
| 1 | 35 | lead | Noisy lead |
| 1 | 36 | lead | Supersaw |
| 1 | 37 | lead | Supersaw 2 |
| 1 | 38 | lead | Sweet lead |
| 1 | 39 | lead | Cheesy lead |
| 1 | 40 | lead | Brassy FM lead |
| 1 | 41 | lead | Resonant tri lead |
| 1 | 42 | lead | Distorted guitar (wavetable) |
| 1 | 43 | lead | Dist. guitar (wavetable) |
| 1 | 44 | lead | VHS lead |
| 1 | 45 | lead | Vox lead |
| 1 | 46 | lead | Power fifth WT guitar |
| 1 | 47 | lead | FM WT guitar |
| 1 | 48 | lead | WT power chord lead |
| 1 | 49 | lead | Dark WT guitar |
| 1 | 50 | lead | WT fifth pluck lead |
| 1 | 51 | lead | Square lead 🤖 |
| 1 | 52 | lead | FM saw lead 🤖 |
| 1 | 53 | lead | Twelfth lead 🤖 |
| 1 | 54 | lead | Flute 🤖 |
| 1 | 55 | lead | Ocarina 🤖 |
| 1 | 56 | lead | Chirp lead 🤖 |
| 1 | 57 | lead | Reed lead 🤖 |
| 1 | 58 | lead | Fifth lead 🤖 |
| 1 | 59 | lead | Vox lead 2 🤖 |
| 1 | 60 | lead | Clean guitar lead 🤖 |
| 1 | 61 | lead | Soft sine lead 🤖 |
| 1 | 62 | lead | Acid lead 🤖 |
| 1 | 63 | lead | Octave square lead 🤖 |
| 1 | 64 | lead | Bright FM lead 🤖 |
| 1 | 65 | lead | Airy lead 🤖 |
| 1 | 66 | lead | FM wt lead 🤖 |
| 1 | 67 | lead | Breathy lead 🤖 |
| 1 | 68 | keys | Soft keys |
| 1 | 69 | keys | Brassy keys |
| 1 | 70 | keys | Bright keys |
| 1 | 71 | keys | Cool keys |
| 1 | 72 | keys | E-piano |
| 1 | 73 | keys | Mellow keys |
| 1 | 74 | keys | Piano |
| 1 | 75 | keys | Rhodesy |
| 1 | 76 | keys | Sine keys |
| 1 | 77 | keys | Snappy keys |
| 1 | 78 | keys | Snowflakes |
| 1 | 79 | keys | Bell FM |
| 1 | 80 | keys | FM pluck keys |
| 1 | 81 | keys | FM sine keys |
| 1 | 82 | keys | FM glass keys |
| 1 | 83 | keys | Square octave keys |
| 1 | 84 | keys | Dark FM e-piano |
| 1 | 85 | keys | FM saw pluck |
| 1 | 86 | keys | FM tri keys |
| 1 | 87 | keys | Muted sine pluck |
| 1 | 88 | keys | FM click keys |
| 1 | 89 | keys | Piano (wavetable) |
| 1 | 90 | keys | Bright piano (wavetable) |
| 1 | 91 | keys | FM pluck |
| 1 | 92 | keys | Vox pluck |
| 1 | 93 | keys | WT piano keys |
| 1 | 94 | keys | Piano guitar layer |
| 1 | 95 | keys | Guitar saw pluck |
| 1 | 96 | keys | Vox tri pluck |
| 1 | 97 | keys | Piano snare layer |
| 1 | 98 | keys | Tine EP 🤖 |
| 1 | 99 | keys | Soft EP 🤖 |
| 1 | 100 | keys | Wurly 🤖 |
| 1 | 101 | keys | Clav 🤖 |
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
| 2 | 23 | pluck | FM wt pluck 🤖 |
| 2 | 24 | bell | Bell 2x 🤖 |
| 2 | 25 | bell | Tubular bell 🤖 |
| 2 | 26 | bell | Glockenspiel 🤖 |
| 2 | 27 | bell | Celesta 🤖 |
| 2 | 28 | bell | Vibraphone 🤖 |
| 2 | 29 | bell | Crystal 🤖 |
| 2 | 30 | bell | Gamelan 🤖 |
| 2 | 31 | bell | Bell pad 🤖 |
| 2 | 32 | bell | Chime 🤖 |
| 2 | 33 | bell | Hand bell 🤖 |
| 2 | 34 | pad | Brass pad |
| 2 | 35 | pad | Dreamy pad |
| 2 | 36 | pad | Mellow pad |
| 2 | 37 | pad | Piano pad |
| 2 | 38 | pad | Slow pad |
| 2 | 39 | pad | Soft pad |
| 2 | 40 | pad | Soft strings |
| 2 | 41 | pad | Synth strings |
| 2 | 42 | pad | Synth strings 2 |
| 2 | 43 | pad | Dark pad |
| 2 | 44 | pad | Dusty warm pad |
| 2 | 45 | pad | Warm pad 🤖 |
| 2 | 46 | pad | Choir pad 🤖 |
| 2 | 47 | pad | Glass pad 🤖 |
| 2 | 48 | pad | Hollow pad 🤖 |
| 2 | 49 | pad | Soft piano pad 🤖 |
| 2 | 50 | pad | Otherworld pad 🤖 |
| 2 | 51 | pad | Swell strings 🤖 |
| 2 | 52 | pad | Sweep pad 🤖 |
| 2 | 53 | pad | Air pad 🤖 |
| 2 | 54 | pad | Piano pad 2 🤖 |
| 2 | 55 | pad | Dark drone 🤖 |
| 2 | 56 | pad | Vox shimmer 🤖 |
| 2 | 57 | pad | Athmo pad 🤖 |
| 2 | 58 | pad | Misty strings 🤖 |
| 2 | 59 | pad | FM wt pad 🤖 |
| 2 | 60 | pad | Athmo warm pad 🤖 |
| 2 | 61 | pad | Athmo vox pad 🤖 |
| 2 | 62 | organ | Drawbar organ 🤖 |
| 2 | 63 | organ | Perc organ 🤖 |
| 2 | 64 | organ | Reed organ 🤖 |
| 2 | 65 | organ | Pipe organ 🤖 |
| 2 | 66 | brass | Synth brass 🤖 |
| 2 | 67 | brass | Soft brass 🤖 |
| 2 | 68 | brass | Brass stab 🤖 |
| 2 | 69 | brass | FM horn 🤖 |
| 2 | 70 | brass | Muted trumpet 🤖 |
| 2 | 71 | perc | FM wt tom 🤖 |
| 2 | 72 | perc | Bongo |
| 2 | 73 | perc | Cabasa |
| 2 | 74 | perc | Percussion |
| 2 | 75 | perc | Sine click (drum mode first note) |
| 2 | 76 | perc | Noise thump |
| 2 | 77 | perc | Tom toms |
| 2 | 78 | perc | Kick snare pitch hit |
| 2 | 79 | perc | Distorted FM perc |
| 2 | 80 | kick | Kick 1 |
| 2 | 81 | kick | Kick 2 |
| 2 | 82 | kick | Kick 3 |
| 2 | 83 | kick | Kick 4 |
| 2 | 84 | kick | Kick 5 |
| 2 | 85 | kick | Kick 6 |
| 2 | 86 | kick | WT kick short |
| 2 | 87 | kick | WT kick 2 |
| 2 | 88 | kick | Sine kick |
| 2 | 89 | snare | Noisy WT snare |
| 2 | 90 | snare | WT noise snare 2 |
| 2 | 91 | snare | WT snare long |
| 2 | 92 | snare | WT snare 4 |
| 2 | 93 | snare | Noisy snare |
| 2 | 94 | hihat | Hihat 3 |
| 2 | 95 | hihat | WT closed hat |
| 2 | 96 | hihat | Low WT hihat |
| 2 | 97 | hihat | Closed hat (wavetable) |
| 2 | 98 | hihat | Splash cymbal (drum mode last note) |
| 2 | 99 | fx | Explosion |
| 2 | 100 | fx | Noise sweep |
| 2 | 101 | fx | Noise swell |
| 3 | 1 | bass | Slow FM sub |
| 3 | 2 | bass | Warm sine bass |
| 3 | 3 | bass | Woody FM bass |
| 3 | 4 | bass | Dark square bass |
| 3 | 5 | bass | Athmo acid |
| 3 | 6 | bass | Deep raw saw |
| 3 | 7 | bass | Snare-saw sub |
| 3 | 8 | bass | FM sub pluck |
| 3 | 9 | bass | Noisy square bass |
| 3 | 10 | bass | Dark saw bass |
| 3 | 11 | bass | Deep filter saw |
| 3 | 12 | bass | Grainy saw bass |
| 3 | 13 | bass | Distorted piano bass |
| 3 | 14 | bass | Fuzz bass |
| 3 | 15 | bass | Squelch saw bass |
| 3 | 16 | lead | Doubled guitar |
| 3 | 17 | lead | Bright octave saw |
| 3 | 18 | lead | Open saw octave |
| 3 | 19 | lead | Fifth guitar lead |
| 3 | 20 | lead | Low power chord stab |
| 3 | 21 | lead | Guitar fifths |
| 3 | 22 | lead | Breathy octaves |
| 3 | 23 | lead | FM reed |
| 3 | 24 | lead | Guitar FM saw |
| 3 | 25 | lead | Bend sine lead |
| 3 | 26 | lead | Fuzz guitar swell |
| 3 | 27 | lead | Bowed low guitar |
| 3 | 28 | lead | Fuzzy fifth sweep |
| 3 | 29 | lead | Dark chirp lead |
| 3 | 30 | lead | Bright FM guitar |
| 3 | 31 | lead | Low octave guitar |
| 3 | 32 | lead | Wah square |
| 3 | 33 | lead | Low guitar power |
| 3 | 34 | keys | Low piano guitar |
| 3 | 35 | keys | Gritty saw keys |
| 3 | 36 | keys | Octave piano |
| 3 | 37 | keys | Swelling FM keys |
| 3 | 38 | keys | Dusty piano saw |
| 3 | 39 | keys | Sine tine |
| 3 | 40 | keys | Breathy hollow keys |
| 3 | 41 | keys | Resonant square keys |
| 3 | 42 | keys | Square chorus keys |
| 3 | 43 | keys | Driven FM piano |
| 3 | 44 | keys | Short piano guitar |
| 3 | 45 | keys | Vox keys |
| 3 | 46 | keys | FM guitar harp |
| 3 | 47 | keys | Gritty piano |
| 3 | 48 | keys | FM-wave keys |
| 3 | 49 | keys | FM saw keys |
| 3 | 50 | keys | FM piano pluck |
| 3 | 51 | pluck | Octave sine pluck |
| 3 | 52 | pluck | Whisper pluck |
| 3 | 53 | pluck | Guitar thump |
| 3 | 54 | pluck | Low guitar pluck |
| 3 | 55 | pluck | Dark choir pluck |
| 3 | 56 | pluck | Bright saw pluck |
| 3 | 57 | pluck | Muted guitar |
| 3 | 58 | pluck | Resonant tri pluck |
| 3 | 59 | pluck | Mellow FM pluck |
| 3 | 60 | pluck | Vox chirp |
| 3 | 61 | pluck | Saw click |
| 3 | 62 | pluck | Driven tri pluck |
| 3 | 63 | pluck | Low vox pluck |
| 3 | 64 | pluck | Fifth tri pluck |
| 3 | 65 | pluck | Click pluck |
| 3 | 66 | pluck | Fuzz blip |
| 3 | 67 | pluck | Driven sine pluck |
| 3 | 68 | pluck | Resonant saw pluck |
| 3 | 69 | bell | Glassy FM tone |
| 3 | 70 | bell | Driven vibes |
| 3 | 71 | bell | Muted FM bell |
| 3 | 72 | bell | Distorted crystal |
| 3 | 73 | bell | Dark tubular |
| 3 | 74 | pad | Slow saw swell |
| 3 | 75 | pad | FM square pad |
| 3 | 76 | pad | Resonant saw pad |
| 3 | 77 | pad | Saw strings |
| 3 | 78 | pad | Soft saw bloom |
| 3 | 79 | pad | Vox fourths pad |
| 3 | 80 | pad | Fifth tri swell |
| 3 | 81 | pad | Low swell pad |
| 3 | 82 | pad | Wide saw pad |
| 3 | 83 | pad | Athmo saw sweep |
| 3 | 84 | pad | Driven sweep pad |
| 3 | 85 | pad | Flat square pad |
| 3 | 86 | pad | Noisy saw drift |
| 3 | 87 | pad | Soft piano guitar pad |
| 3 | 88 | pad | Airy tri pad |
| 3 | 89 | pad | Athmo breath |
| 3 | 90 | pad | Low saw-square pad |
| 3 | 91 | pad | Crystal pad |
| 3 | 92 | pad | Soft guitar swell |
| 3 | 93 | pad | Guitar fifth pad |
| 3 | 94 | pad | Guitar FM pad |
| 3 | 95 | pad | Athmo saw pad |
| 3 | 96 | organ | Soft sine organ |
| 3 | 97 | organ | Dirty FM organ |
| 3 | 98 | organ | Fuzz organ |
| 3 | 99 | organ | Resonant tri organ |
| 3 | 100 | organ | Dark FM organ |
| 3 | 101 | brass | Slow saw brass |

🤖 = AI-generated preset
