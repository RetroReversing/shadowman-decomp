/* Returns the pitch angle from point from to point to (from their x/y/z floats, scaled by a constant), wrapped into the non-negative range. */ f32 pitchBetween(f32 *from, f32 *to) {
    f32 dx;
    f32 dz;
    f32 angle;

    dx = to[0] - from[0];
    dz = to[2] - from[2];
    angle = -(((f32 (*)(f32, f32))sqrtf)(to[1] - from[1], sqrtf(dx * dx + dz * dz)) * *(f32 *)0x2023DC);
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023E0;
    }
    return angle;
}
