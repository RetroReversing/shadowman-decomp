extern int D_8002DBD0[];
extern char effectMatrices[];
extern char effectAnchor[];
s32 queueEffectRequest();

void func_802CF418(void) {
    if (D_8002DBD0[1] == 6) {
        queueEffectRequest(effectAnchor, effectMatrices, 0x10A, 0xA, 0x28, 0);
    } else if (D_8002DBD0[5] == 6) {
        queueEffectRequest(effectAnchor, effectMatrices, 0x10B, 0xA, 0x28, 1);
    }
}
