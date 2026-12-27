/* identical to alHeapInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Initializes an audio heap at base, rounding base up to a 16-byte boundary and recording the size and an empty used count. */ void alHeapInit(void *heap, s32 base, s32 size) {
    s32 alignPad;

    alignPad = 0x10 - (base & 0xF);
    if (alignPad != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + alignPad);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = size;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}
