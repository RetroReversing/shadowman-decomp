/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK getLookAngles(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK advanceTrackPlayback(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80075180;
extern M2C_UNK D_800751B0;

/* Computes the look angles from the two camera points into the camera's angle fields, then copies the first point into its position. */ void updateCameraPose(void *camera) {
    advanceTrackPlayback(&D_80075180);
    do { advanceTrackPlayback(&D_800751B0); } while (0);
    getLookAngles(&D_80075180, &D_800751B0, camera + 0x18);
    M2C_FIELD(camera, f32 *, 0x18) = (f32) -M2C_FIELD(camera, f32 *, 0x18);
    M2C_FIELD(camera, f32 *, 0x1C) = (f32) -M2C_FIELD(camera, f32 *, 0x1C);
    M2C_FIELD(camera, f32 *, 0) = (f32) M2C_FIELD(&D_80075180, f32 *, 0);
    M2C_FIELD(camera, f32 *, 4) = (f32) M2C_FIELD(&D_80075180, f32 *, 4);
    M2C_FIELD(camera, f32 *, 8) = (f32) M2C_FIELD(&D_80075180, f32 *, 8);
}
