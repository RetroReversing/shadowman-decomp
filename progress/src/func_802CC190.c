typedef struct { char pad[0x10]; f32 f; } S;
extern S levelTarget;
extern char effectMatrices[];
extern s32 D_800755F8;
s32 queueEffectRequest();

void func_802CC190(void) {
    if (D_800755F8 != 0) {
        levelTarget.f = levelTarget.f * *(f32 *)0x2186EC;
        queueEffectRequest(&levelTarget, effectMatrices, 0x29, 0xA, 0x32, 2);
    }
}
