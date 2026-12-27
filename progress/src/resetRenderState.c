/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80236570();                            /* extern */
M2C_UNK resetGlowSpriteAttrs();                            /* extern */
M2C_UNK resetPaletteCycles();                            /* extern */
M2C_UNK func_80242330(M2C_UNK);                     /* extern */
M2C_UNK resetSceneFogState();                            /* extern */
extern s32 activeSkin;
extern s32 vertexCount;
extern s32 screenVerts;
extern s32 gVertClipFlags;
extern s32 D_8006A9A8;

/* Clears the active skin, vertex clip state and palette cycling, then runs the render reset helpers. */ void resetRenderState(void) {
    activeSkin = 0;
    vertexCount = 0x136;
    D_8006A9A8 = 0;
    gVertClipFlags = 0;
    screenVerts = 0;
    func_80236570();
    resetPaletteCycles();
    resetGlowSpriteAttrs();
    func_80242330(0);
    resetSceneFogState();
}
