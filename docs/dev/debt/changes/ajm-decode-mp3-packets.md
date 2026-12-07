# libSceAjm.native

## add Unknown function info

- [MP3 run jobs](../../../core/libs/prx/libSceAjm.native/src/Ajm.cpp) (libSceAjm.native) - PS5 behavior for samples left in the resampler at a channel-count or sample-rate change is unverified. The implementation emits any old-format PCM that can be produced with the available samples first, leaving the next packet unconsumed. When it accepts the new format, it clears the remaining interpolation history and any decoded old-format samples still awaiting lookahead. The resampling ratio and rate change are retained.
