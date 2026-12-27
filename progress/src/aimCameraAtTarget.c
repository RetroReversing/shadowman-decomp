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

M2C_UNK getLookAngles(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK cameraAimPos;
extern s32 cameraLookTarget;

/* Aims the camera at cameraLookTarget from cameraAimPos: writes the position and the pitch/yaw look angles into the camera struct. */ void aimCameraAtTarget(void *camera) {
    getLookAngles(&cameraAimPos, cameraLookTarget, camera + 0x18);
    M2C_FIELD(camera, f32 *, 0x18) = (f32) -M2C_FIELD(camera, f32 *, 0x18);
    M2C_FIELD(camera, f32 *, 0x1C) = (f32) -M2C_FIELD(camera, f32 *, 0x1C);
    M2C_FIELD(camera, f32 *, 0) = (f32) M2C_FIELD(&cameraAimPos, f32 *, 0);
    M2C_FIELD(camera, f32 *, 4) = (f32) M2C_FIELD(&cameraAimPos, f32 *, 4);
    M2C_FIELD(camera, f32 *, 8) = (f32) M2C_FIELD(&cameraAimPos, f32 *, 8);
}
