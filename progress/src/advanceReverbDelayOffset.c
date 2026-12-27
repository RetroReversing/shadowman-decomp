typedef struct {
    unsigned char pad_0[16];
    float phaseRate;
    float phase;
    unsigned char pad_18[4];
    float depth;
} ReverbDelayState;

/* Advances the reverb delay phase by rate * frames, wraps it into the -2..2 range, and returns depth * (|phase| - 1) as the delay offset. */
f32 advanceReverbDelayOffset(void *state, s32 frames) {
    ReverbDelayState *p = (ReverbDelayState *)state;
    f32 v;
    f32 w;
    f32 a;
    f32 k;

    v = p->phase + p->phaseRate * ((f32)frames);
    p->phase = v;
    w = v;
    if (*((f32 *)0x1023B8) < v) {
        w = v - *((f32 *)0x1023BC);
    }
    p->phase = w;
    a = w;
    if (w < 0.0f) {
        a = -w;
    }
    a = a - *((f32 *)0x1023C0);
    k = p->depth;
    return k * a;
}
