void queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 func_80265464();
extern s32 gInputFlags;
extern u16 D_8004541C;
extern char effectMatrices[];
extern struct { char pad[0x18]; s32 f18; } effectTarget;

void func_802C382C(void) {
    if (func_80265464() != 0) {
        effectTarget.f18 = 0;
        if (D_8004541C != 0) {
            queueEffectRequest(&effectTarget, effectMatrices, 0x30, 0xA, 0x28, 2);
        }
        if (((gInputFlags & 0x24) == 0x24) || (gInputFlags & 0x800000)) {
            queueEffectRequest(&effectTarget, effectMatrices, 0xA2, 0xA, 0x2D, 2);
        }
        if (((gInputFlags & 0x28) == 0x28) || (gInputFlags & 0x01000000)) {
            queueEffectRequest(&effectTarget, effectMatrices, 0xA3, 0xA, 0x2D, 2);
        }
    }
}
