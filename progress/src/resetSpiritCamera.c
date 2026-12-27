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
extern M2C_UNK orbitCamera;
extern s32 cameraTierUpFlag;
extern s32 D_800752D0;
extern s32 activeCameraMode;

/* Stores the tier-up flag, rewinds the camera frame counter, refreshes the orbit camera frame, and turns the active camera off (mode 7). */ void resetSpiritCamera(s32 tierUp) {
    cameraTierUpFlag = tierUp;
    cameraFrame = 0;
    updateCameraFrame(&orbitCamera);
    activeCameraMode = 7;
    D_800752D0 = 0;
}
