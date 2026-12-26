typedef struct { s32 x; f32 y; s32 z; } Vec3I;
typedef s32 M2C_UNK;
M2C_UNK func_80240418(Vec3I *, Vec3I *, M2C_UNK, M2C_UNK);
extern u8 gFragTimeSteps[];
extern void *gPlayerMotion;
extern s32 sweepHitFlag;
extern struct { u8 pad[0x24]; Vec3I vec; } levelTarget;
extern void *gPlayerActor;
void func_8010BF6C(u8 *arg0) {
    Vec3I a; Vec3I b; f32 t; f32 f; f32 lower; f32 cur; u8 v;
    a = levelTarget.vec;
    a.y += *(f32 *)0x101f68;
    *(Vec3I *)&b = *(Vec3I *)((u8 *)gPlayerMotion + 0x24);
    b.y += *(f32 *)0x101f6c;
    func_80240418(&a, &b, 0x41200000, 3);
    v = 2;
    if (sweepHitFlag == 1) {
        if (arg0[1] != 0) {
            if ((s32)(arg0[1] - *(s32 *)(gFragTimeSteps + 4)) < 0) arg0[1] = 0;
            else { v = arg0[1] - gFragTimeSteps[7]; arg0[1] = v; }
        }
    } else arg0[1] = v;
    lower = *(f32 *)0x101f70;
    f = (*(f32 *)((u8 *)gPlayerMotion + 0x1c) - *(f32 *)((u8 *)gPlayerActor + 0x84)) + lower;
    *(f32 *)(arg0 + 0x1c) = f;
    if (f < 0.0f) *(f32 *)(arg0 + 0x1c) = f + *(f32 *)0x101f74;
    cur = *(f32 *)(arg0 + 0x1c);
    t = *(f32 *)0x101f78;
    if (t < cur) *(f32 *)(arg0 + 0x1c) = cur - t;
    if (lower < *(f32 *)(arg0 + 0x1c)) *(f32 *)(arg0 + 0x1c) = *(f32 *)(arg0 + 0x1c) - t;
    *(f32 *)(arg0 + 0x1c) = -*(f32 *)(arg0 + 0x1c);
}
