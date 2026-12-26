typedef struct { char pad[0x10]; f32 f; } S;
extern S effectTarget;
extern char effectMatrices[];
extern s32 D_800755F8;
s32 queueEffectRequest();

void func_802CC190(void) {
    if (D_800755F8 != 0) {
        effectTarget.f = effectTarget.f * *(f32 *)0x2186EC;
        queueEffectRequest(&effectTarget, effectMatrices, 0x29, 0xA, 0x32, 2);
    }
}
