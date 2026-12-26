extern int gInputFlags;
extern int D_80044EB0;
extern short D_80044EB0_16[];
extern char effectMatrices[], effectTarget[];
void queueEffectRequest(void *, void *, int, int, int, int);
void func_802C71E4(void);
void func_802CBBA8(void);
void func_802CC190(void);

void func_802C7524(void) {
    if (D_80044EB0 != 0 && *(short *)((char *)&D_80044EB0 + 0x16) != 0) {
        func_802CBBA8();
        if ((gInputFlags & 0x28) == 0x28) {
            queueEffectRequest(effectTarget, effectMatrices, 0x95, 10, 20, 2);
        } else if (gInputFlags & 0x01000000) {
            queueEffectRequest(effectTarget, effectMatrices, 0x95, 10, 20, 2);
        } else {
            queueEffectRequest(effectTarget, effectMatrices, 0xBB, 10, 20, 2);
        }
    }
    func_802C71E4();
    func_802CC190();
}
