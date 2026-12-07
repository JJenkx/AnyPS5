# libSceAjm.native

## add Unknown function info

- [MP3 run jobs](../../../core/libs/prx/libSceAjm.native/src/Ajm.cpp) (libSceAjm.native) - a PS5 builder job's disposition of resampler history across a channel-count or sample-rate change is unverified. The implementation emits the old-format output that can be produced first, leaving the next packet unconsumed. It clears the remaining interpolation history when it accepts the new format and retains the resampling ratio and rate change.
