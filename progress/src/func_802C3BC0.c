extern s32 gInputFlags, effectMatrices, effectAnchor;
s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 func_802C392C();
void func_802C3BC0(void) {
    func_802C392C();
    if (gInputFlags & 0x20) {
        if (gInputFlags & 4) {
            queueEffectRequest(&effectAnchor, &effectMatrices, 0x32, 10, 25, 2);
        } else if (gInputFlags & 8) {
            queueEffectRequest(&effectAnchor, &effectMatrices, 0x33, 10, 25, 2);
        }
    } else if (gInputFlags & 4) {
        queueEffectRequest(&effectAnchor, &effectMatrices, 6, 10, 75, 2);
    } else if (gInputFlags & 8) {
        queueEffectRequest(&effectAnchor, &effectMatrices, 7, 10, 75, 2);
    }
    if (gInputFlags & 0x800000) {
        queueEffectRequest(&effectAnchor, &effectMatrices, 0x32, 10, 25, 2);
    } else if (gInputFlags & 0x1000000) {
        queueEffectRequest(&effectAnchor, &effectMatrices, 0x33, 10, 25, 2);
    }
}
