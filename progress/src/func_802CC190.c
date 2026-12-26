typedef struct { char pad[0x10]; f32 f; } S;
extern S effectAnchor;
extern char effectMatrices[];
extern s32 D_800755F8;
s32 queueEffectRequest();

void func_802CC190(void) {
    if (D_800755F8 != 0) {
        effectAnchor.f = effectAnchor.f * *(f32 *)0x2186EC;
        queueEffectRequest(&effectAnchor, effectMatrices, 0x29, 0xA, 0x32, 2);
    }
}
