/* identical to alSaveNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 mixFilterInit();
extern s32 D_001130C0;
extern s32 D_001131C0;

/* Initializes a mix filter object, then zeroes its field at 0x14 and sets its field at 0x18 to 1. */ void alSaveNew(void *filter) {
    mixFilterInit(filter, &D_001130C0, &D_001131C0, 3);
    M2C_FIELD(filter, s32 *, 0x14) = 0;
    M2C_FIELD(filter, s32 *, 0x18) = 1;
}
