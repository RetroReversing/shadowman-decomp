typedef struct { char pad[0x24]; f32 x; f32 y; f32 z; } P;
typedef struct { char pad[8]; P *p; } A;
typedef struct { s32 a, b, c; } V;
extern P effectTarget;
extern char effectMatrices;
extern f32 D_80045440;
extern P D_8007BEA8;
extern void playPositionalSound(s32, void *, s32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_8024E364(A *arg0) {
    P *p = arg0->p;
    f32 dx = p->x - effectTarget.x;
    f32 dz = p->z - effectTarget.z;
    f32 d = dx * dx + dz * dz - *(f32 *)0x203084;
    f32 c = *(f32 *)0x203088;
    D_80045440 = d;
    if (d < c) {
        D_80045440 = c;
    }
    *(V *)&D_8007BEA8 = *(V *)&p->x;
    playPositionalSound(-1, &effectTarget.x, 0);
    queueEffectRequest(&effectTarget, &effectMatrices, 0x3A, 10, 0x32, 2);
}
