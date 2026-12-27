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

s32 reserveSegmentsExcept(s32, s32, M2C_UNK *);             /* extern */
M2C_UNK setVideoMode(M2C_UNK);                     /* extern */
extern M2C_UNK D_2020D8;
extern M2C_UNK D_2020E8;
extern u32 osMemSize;
extern M2C_UNK gKeyframeResult;
extern s32 currentVideoMode;

/* Reserves the two video heap ranges for keyframe data. The size is larger on machines
 * with more than 4 MB of RAM. The second range is reserved past the first. */
void setupVideoHeapReserves(void) {
    s32 firstAddr;
    s32 unitSize;

    unitSize = 0x25800;
    if ((u32) osMemSize > 0x400000U) {
        unitSize = 0x54600;
    }
    firstAddr = reserveSegmentsExcept(unitSize * 2, 0, &D_2020D8);
    M2C_FIELD(&gKeyframeResult, s32 *, 0) = firstAddr;
    M2C_FIELD(&gKeyframeResult, s32 *, 4) = reserveSegmentsExcept(unitSize, firstAddr, &D_2020E8);
    currentVideoMode = 2;
    M2C_FIELD(&gKeyframeResult, s16 *, 8) = -1;
    setVideoMode(0);
}
