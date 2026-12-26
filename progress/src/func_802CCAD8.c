extern s32 gInputFlags;
extern struct { char pad[0xA]; s16 f; } effectMatrices;
extern char effectAnchor[];
void queueEffectRequest(void *, void *, int, int, int, int);

void func_802CCAD8(void) {
    if (effectMatrices.f == 0) {
        if (!(gInputFlags & 0x80)) {
            queueEffectRequest(effectAnchor, &effectMatrices, 0x2A, 0xA, 0x50, 2);
        } else {
            queueEffectRequest(effectAnchor, &effectMatrices, 0x2B, 0xA, 0x50, 2);
        }
    }
}
