/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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
extern s32 D_00110B40;
extern s32 D_00110C1C;

/* Initialises an audio aux bus: sets up its base object, then stores the two caller-supplied values at +0x18 and +0x1C and clears +0x14. */ void alAuxBusNew(void *bus, s32 arg1, s32 arg2) {
    mixFilterInit(bus, &D_00110B40, &D_00110C1C, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = arg2;
    M2C_FIELD(bus, s32 *, 0x1C) = arg1;
}
