extern f64 sqrt(f64);
void func_8023F210(f32 *v) {
    f32 n = v[0]*v[0] + v[1]*v[1] + v[2]*v[2] + v[3]*v[3];
    if (n > 0.0f) {
        f32 k = *(f32 *)0x202658 / (f32)__builtin_sqrt((f64)n);
        v[0] *= k;
        v[1] *= k;
        v[2] *= k;
        v[3] *= k;
    } else {
        v[1] = 0.0f;
        do { v[2] = 0.0f;
        v[3] = 0.0f;
        v[0] = *(f32 *)0x20265c; } while (0);
    }
}
