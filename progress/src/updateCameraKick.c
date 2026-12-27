extern f32 gMotionStep;
extern f32 effectAmountRate;
extern char D_8007C1AC[];
extern s32 gSlotValue0;
extern s32 gSlotValue1;
extern s32 gSlotValue2;
extern f32 gSlotFloat0;
extern f32 gSlotFloat1;
extern f32 gSlotFloat2;
extern f32 D_8007DB88[];

void transformDirByMatrix(f32, f32, f32, f32 *, void *);

/* Per frame: adds the kick offset, rotated by the camera matrix and scaled, to the camera accumulator, then decays the three kick timers and zeroes each kick when its timer runs out. */ void updateCameraKick(s32 arg0, s32 arg1) {
    f32 kickVec[3];
    f32 amountScale;
    f32 *accum;
    f32 kickX;

    transformDirByMatrix(gSlotFloat0, gSlotFloat1, gSlotFloat2, &kickVec[0], D_8007C1AC);
    kickX = kickVec[0];
    amountScale = effectAmountRate;
    accum = (f32 *)(D_8007C1AC - 0x254);
    accum[0x1F4 / 4] += kickX * amountScale;
    accum[0x1F8 / 4] += kickVec[1] * amountScale;
    accum[0x1FC / 4] += kickVec[2] * amountScale;
    if (gSlotValue0 > 0) {
        gSlotValue0 = (s32)((f32)gSlotValue0 - gMotionStep);
        if (gSlotValue0 <= 0) {
            gSlotFloat0 = 0.0f;
            gSlotValue0 = 0;
        }
    }
    if (gSlotValue1 > 0) {
        gSlotValue1 = (s32)((f32)gSlotValue1 - gMotionStep);
        if (gSlotValue1 <= 0) {
            gSlotFloat1 = 0.0f;
            gSlotValue1 = 0;
        }
    }
    if (gSlotValue2 > 0) {
        gSlotValue2 = (s32)((f32)gSlotValue2 - gMotionStep);
        if (gSlotValue2 <= 0) {
            gSlotFloat2 = 0.0f;
            gSlotValue2 = 0;
        }
    }
}
