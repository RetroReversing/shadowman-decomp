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

M2C_UNK updateCameraFrame(M2C_UNK *);                   /* extern */
extern s32 cameraFrame;
extern M2C_UNK D_80074E68;
extern s32 cameraMode;
extern s32 D_800752D0;
extern s32 D_800753E4;

void func_8026413C(s32 arg0) {
    cameraMode = arg0;
    cameraFrame = 0;
    updateCameraFrame(&D_80074E68);
    D_800753E4 = 7;
    D_800752D0 = 0;
}
