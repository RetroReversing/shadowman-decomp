extern s32 gInputPressed;
extern s32 D_8002DBD0[];
extern s32 effectMatrices;
extern s32 effectTarget;
void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);

void func_802C9AC8(void) {
    if (gInputPressed & 0x80) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0x59, 0xA, 0x28, 2);
    }
    if (D_8002DBD0[6] == 0) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0x37, 0xA, 0x28, 2);
    }
    if (D_8002DBD0[2] != 0) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0x59, 0xA, 0x28, 2);
    }
}
