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

M2C_UNK releaseSoundEntry(s32);                         /* extern */
M2C_UNK queueEffectRequest(s32, void *, s32, M2C_UNK, s32, s32); /* extern */
extern s32 gPlayerMotion;
extern void *gPlayerActor;

s32 func_8027206C(s32 arg0, s32 arg1) {
    void **__base_D_8007AFF8;
    s32 temp_a0;
    u8 temp_v1_2;
    void *temp_v1;

    __base_D_8007AFF8 = &gPlayerActor;
    queueEffectRequest(gPlayerMotion, M2C_FIELD((*__base_D_8007AFF8), void **, 0x10C), arg0, 0xA, arg1, 2);
    temp_v1 = M2C_FIELD((*__base_D_8007AFF8), void **, 0x10C);
    M2C_FIELD(temp_v1, u16 *, 0x1C) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x1C) & 0xFFFD);
    temp_v1_2 = M2C_FIELD((*__base_D_8007AFF8), u8 *, 0x40);
    switch (temp_v1_2) {
        case 0x20:
        case 0x23:
            return 1;
    }
    temp_a0 = M2C_FIELD((*__base_D_8007AFF8), s32 *, 0x108);
    if (temp_a0 != 0) {
        releaseSoundEntry(temp_a0);
        M2C_FIELD((*__base_D_8007AFF8), s32 *, 0x108) = 0;
    }
    return 1;
}
