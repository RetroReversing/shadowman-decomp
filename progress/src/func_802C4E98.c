typedef struct {
    char pad0[0xA];
    s16 unkA;
} S80075518;

s32 queueEffectRequest();
void updateSurfaceContactState();
void func_802C382C();
void updateEffectAnchorMotion(f32);
void func_802C49AC();
void func_802CC190();
extern s32 gInputFlags;
extern s32 gInputPressed;
extern f32 D_8003B030;
extern s32 D_800458AC;
extern S80075518 effectMatrices;
extern char effectTarget[];

void func_802C4E98(void) {
    s32 flags = gInputFlags;

    if ((flags & 0x28) != 0x28 && !(flags & 0x01000000)) {
        queueEffectRequest(effectTarget, &effectMatrices, 0, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&gInputFlags & 1) {
        queueEffectRequest(effectTarget, &effectMatrices, 0x63, 0xA, 0x2D, 2);
    }
    if (*(volatile s32 *)&gInputFlags & 2) {
        D_8003B030 = *(f32 *)0x218478;
    }
    if (*(volatile s32 *)&gInputFlags & 0x80) {
        if (D_800458AC == 0) {
            D_800458AC = 1;
            queueEffectRequest(effectTarget, &effectMatrices, 0x98, 0xA, 0x2D, 2);
        }
    }
    if (gInputPressed & 0x40) {
        queueEffectRequest(effectTarget, &effectMatrices, 0x9C, 0xA, 0x2D, 2);
    }
    updateEffectAnchorMotion(*(f32 *)0x21847C);
    func_802C49AC();
    updateSurfaceContactState();
    if (effectMatrices.unkA == 0) {
        func_802CC190();
    }
    func_802C382C();
}
