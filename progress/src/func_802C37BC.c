extern int queueEffectRequest(void *, void *, int, int, int, int);
extern int func_802C43C0();
extern int gInputFlags;
extern char effectMatrices[];
extern char effectTarget[];

void func_802C37BC(void) {
    if (!(gInputFlags & 2)) {
        if (func_802C43C0() != 0) {
            queueEffectRequest(effectTarget, effectMatrices, 1, 0xA, 0x4B, 2);
        } else {
            queueEffectRequest(effectTarget, effectMatrices, 0, 0xA, 0x4B, 2);
        }
    }
}
