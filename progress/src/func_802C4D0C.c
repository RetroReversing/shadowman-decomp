extern void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
void updateSurfaceContactState(void);
void func_802C382C(void);
void updateEffectAnchorMotion(f32);
void updateLockOnAimYaw(void);
void func_802CC190(void);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern f32 D_8003AFF8;
extern s32 D_800458AC;
extern s32 effectMatrices;
extern s16 D_80075522;
extern s32 levelTarget;

void func_802C4D0C(void) {
    if ((gInputFlags & 0x24) != 0x24) {
        if (!(gInputFlags & 0x800000)) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0, 0xA, 0x2D, 2);
        }
    }
    if (gInputFlags & 1) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x62, 0xA, 0x2D, 2);
    }
    if (gInputFlags & 2) {
        D_8003AFF8 = *(f32 *)0x218470;
    }
    if ((*(volatile s32 *)&gInputFlags & 0x80) && (D_800458AC == 0)) {
        D_800458AC = 1;
        queueEffectRequest(&levelTarget, &effectMatrices, 0x94, 0xA, 0x2D, 2);
    }
    updateLockOnAimYaw();
    updateEffectAnchorMotion(*(f32 *)0x218474);
    if (gInputPressed & 0x40) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x99, 0xA, 0x2D, 2);
    }
    updateSurfaceContactState();
    if (D_80075522 == 0) {
        func_802CC190();
    }
    func_802C382C();
}
