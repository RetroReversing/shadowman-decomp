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

s32 func_8023A8A0();
extern char D_8004AE38[];

/* Loads the holder's model, using the zeroed allocator only when its source is D_8004AE38 and its id is 0x2C1. */ void loadHolderModel(void *holder) {
    s32 useZeroedAlloc;

    useZeroedAlloc = 0;
    if (M2C_FIELD(holder, s32 *, 0x10) == D_8004AE38) {
        useZeroedAlloc = M2C_FIELD(holder, s16 *, 0x14) == 0x2C1;
    }
    func_8023A8A0(holder, useZeroedAlloc);
}
