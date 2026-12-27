typedef struct {
    u8 pad00[0x44];
    s32 outputRate;
} SynthTiming;

/* Converts a time in microseconds to a sample count at the synth's output rate, rounded to a multiple of 16. */
s32 timeToSampleCount(SynthTiming *synth, s32 microseconds) {
    f32 samples = (f32)microseconds * (f32)synth->outputRate * *(f32 *)0x102168;
    return (s32)(samples + *(f32 *)0x10216C) & ~0xF;
}
