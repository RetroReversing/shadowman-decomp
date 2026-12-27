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

extern char effectRequestSlots[];

/* Stores this request's value into the target object's field for its slot, then returns the next 12-byte request. */ void *applyEffectRequestValue(void *request) {
    char *__base_D_80045930;
    __base_D_80045930 = effectRequestSlots;
    M2C_FIELD(M2C_FIELD(((M2C_FIELD(request, s32 *, 4) * 0x14) + __base_D_80045930), void **, 8), u16 *, 0x7A) = (u16) M2C_FIELD(request, u16 *, 0xA);
    return request + 0xC;
}
