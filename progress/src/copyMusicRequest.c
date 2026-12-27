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

extern M2C_UNK gMusicState;

/* Copies a music request record into gMusicState, scaling one field by a float factor and turning an index of 0 into -1, then clears the request's flag word. */ void copyMusicRequest(void *request) {
    M2C_UNK *__base_D_8004DA90;
    s32 rawIndex;
    s16 index;

    __base_D_8004DA90 = &gMusicState;
    M2C_FIELD(__base_D_8004DA90, u16 *, 0x18) = (u16) M2C_FIELD(request, u16 *, 8);
    M2C_FIELD(__base_D_8004DA90, s16 *, 0x1A) = (s16) (s32) ((f32) M2C_FIELD(request, s16 *, 0xA) * *(f32 *)0x10059C);
    M2C_FIELD(__base_D_8004DA90, u16 *, 0x1C) = (u16) M2C_FIELD(request, u16 *, 0xC);
    M2C_FIELD(__base_D_8004DA90, u16 *, 0x1E) = (u16) M2C_FIELD(request, u16 *, 0xC);
    rawIndex = M2C_FIELD(request, s16 *, 0xE);
    index = rawIndex;
    if (rawIndex == 0) {
        index = -1;
    }
    M2C_FIELD(__base_D_8004DA90, s16 *, 0x20) = index;
    M2C_FIELD(request, s32 *, 4) = 0;
}
