/* Scales baseValue by an effect ramp: zero when rampEnd is zero, a linear ramp up to full value while progress is inside the span, then full value. */
f32 effectRampScale(void *effect, f32 baseValue, f32 progress) {
    f32 rampEnd, span, elapsed, remaining, denom;
    rampEnd = *(f32 *)((char *)effect + 0x30);
    if (rampEnd == 0.0f) {
        return 0.0f;
    }
    span = *(f32 *)((char *)effect + 0x2C);
    elapsed = span * progress;
    if (elapsed <= rampEnd) {
        remaining = rampEnd - elapsed;
        denom = span - elapsed;
        if (denom != 0.0f) {
            return baseValue * (*(f32 *)0x2162C0 - (remaining / denom));
        }
        return baseValue * (*(f32 *)0x2162C4 - remaining);
    }
    return baseValue;
}
