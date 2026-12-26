void turnPlayerMotion(f32);
void vecNormalize(f32 *);
extern void *gPlayerMotion;

s32 func_8010D1B0(u8 *arg0, f32 arg1) {
    f32 vec[3];
    f32 dx;
    f32 dz;
    f32 dot;
    f32 v;

    dx = *(f32 *)(arg0 + 0x30) - *(f32 *)((u8 *)gPlayerMotion + 0x24);
    vec[1] = 0.0f;
    vec[0] = dx;
    dz = *(f32 *)(arg0 + 0x38) - *(f32 *)((u8 *)gPlayerMotion + 0x2C);
    vec[2] = dz;
    if ((dx * dx + dz * dz) < arg1) {
        return 1;
    }
    vecNormalize(vec);
    dot = *(f32 *)(arg0 + 0x10) * vec[0] + *(f32 *)(arg0 + 0x18) * vec[2];
    v = *(f32 *)0x102000;
    if (*(f32 *)0x101FFC < dot) {
        turnPlayerMotion(v);
        return 0;
    }
    if (dot < *(f32 *)0x102004) {
        turnPlayerMotion(-v);
    }
    return 0;
}
