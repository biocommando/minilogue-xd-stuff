# #############################################################################
# Project Customization
# #############################################################################

PROJECT = presetsynth

UCSRC = osc.c synth.c mappresets.c wt_slots.c ../common/src/basic_oscillator.c ../common/src/synth_random.c ../common/src/adsr_envelope.c ../common/src/envelope_stage.c ../common/src/moog_filter.c 

UCXXSRC = 

UINCDIR = ../common/src

UDEFS = -DMOOG_FILTER_HARD_CLIP_SAT -DBASIC_OSCILLATOR_8BIT_WT

ULIB = 

ULIBDIR =

