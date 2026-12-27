s32 copyDoublewords(void *, void *, s32);
void mtxMultiply4x4(void *, void *, void *);
void mtxIdentityF(void *);
void mtxFloatToFixed(void *, void *);
void copyScaledMotionRecord(void *, void *);
extern s32 frameBufferIndex;
extern char D_80052780[];
extern char D_800538C8[];
extern s32 D_80058E00;
extern s32 D_80058E04;
extern s32 effectPoolCount;
extern s32 D_80058E0C;
extern s32 gEffectWordCursor;
extern char D_80058E20[];
extern char D_80058E68[];
extern char D_80058EA8[];
extern u8 *stepHeightState;

typedef struct S_func_8021F064_arg0 {
    char unk_00[0x28];
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30[3];
    f32 unk_3C;
} S_func_8021F064_arg0;

/* Resets the effect pool counters and cursor, then builds the effect transform from the step-height state and the current frame buffer. */ void initEffectPool(void) {
    S_func_8021F064_arg0 transform;

    D_80058E0C = 0;
    effectPoolCount = 0;
    gEffectWordCursor = 0;
    mtxIdentityF(&transform);
    transform.unk_28 = *(f32 *)0x2000B0;
    mtxFloatToFixed(&transform, D_80058E68);
    copyScaledMotionRecord(stepHeightState + 0x3C, &transform);
    copyDoublewords(D_80058EA8, &transform, 0x40);
    transform.unk_30[0] = *(f32 *)(stepHeightState + 0x60);
    transform.unk_30[1] = *(f32 *)(stepHeightState + 0x64) * *(f32 *)(stepHeightState + 0x104);
    transform.unk_30[2] = *(f32 *)(stepHeightState + 0x68);
    mtxMultiply4x4(&transform, D_80052780, &transform);
    mtxMultiply4x4(&transform, (char *)((frameBufferIndex * 0x1888) + D_800538C8), D_80058E20);
    D_80058E00 = 0;
    D_80058E04 = 0;
}
