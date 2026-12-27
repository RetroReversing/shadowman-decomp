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

extern s32 gGfxBufferRemaining;
extern s32 gGfxBufferPos;

/* Bump-allocates count 8-byte Gfx commands from the display-list buffer, keeping two spare, or returns NULL if there is no room. */ s32 allocGfxCommands(s32 count) {
    s32 *__base_D_800569B8;
    s32 remaining;
    s32 block;

    remaining = gGfxBufferRemaining - count;
    block = 0;
    if (remaining >= 2) {
        __base_D_800569B8 = &gGfxBufferPos;
        block = (*__base_D_800569B8);
        gGfxBufferRemaining = remaining;
        (*__base_D_800569B8) = block + (count * 8);
    }
    return block;
}
