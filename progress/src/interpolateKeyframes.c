/* Keyframe list ends at the first key whose time is 0. */
typedef struct { s16 time; s16 pad2; s8 v[6]; } Keyframe;
typedef struct { s16 pad0[5]; s16 a, b, c, d, e, f; } KeyframeResult;
extern KeyframeResult gKeyframeResult;

/* Interpolates the six channels at time t between the keyframes that bracket it and stores them in gKeyframeResult; channels e and f get a +8 bias. */
void interpolateKeyframes(Keyframe *keys, s32 t)
{
    s32 keyCount;
    s32 i;
    s32 lo;
    s32 hi;
    f32 frac;

    hi = lo = 0;
    gKeyframeResult.a = 0;
    gKeyframeResult.b = 0;
    gKeyframeResult.c = 0;
    gKeyframeResult.d = 0;
    for (i = 0; keys[i].time != 0; i++) {
    }
    keyCount = i;
    if (t < keys[0].time) {
        lo = hi = 0;
    }
    if (t >= keys[keyCount - 1].time) {
        lo = hi = keyCount - 1;
    }
    for (i = 0; i < keyCount - 1; i++) {
        if (t >= keys[i].time && t < keys[i + 1].time) {
            lo = i;
            hi = i + 1;
        }
    }
    if (hi == lo) {
        frac = 0.0f;
    } else {
        frac = (f32) (t - keys[lo].time) / (f32) (keys[hi].time - keys[lo].time);
    }
    gKeyframeResult.a = keys[lo].v[0] + frac * (keys[hi].v[0] - keys[lo].v[0]);
    gKeyframeResult.b = keys[lo].v[1] + frac * (keys[hi].v[1] - keys[lo].v[1]);
    gKeyframeResult.c = keys[lo].v[2] + frac * (keys[hi].v[2] - keys[lo].v[2]);
    gKeyframeResult.d = keys[lo].v[3] + frac * (keys[hi].v[3] - keys[lo].v[3]);
    gKeyframeResult.e = (keys[lo].v[4] + 8) + frac * (keys[hi].v[4] - keys[lo].v[4]);
    gKeyframeResult.f = (keys[lo].v[5] + 8) + frac * (keys[hi].v[5] - keys[lo].v[5]);
}
