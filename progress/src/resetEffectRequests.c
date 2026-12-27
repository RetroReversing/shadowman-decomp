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

extern M2C_UNK effectRequestSlots;

/* For each of the 20 effect request slots (20 bytes apart), if it has a request whose state at +0x64 lacks flag 4, clears that state's words at +0xC, +0xE and +0x10. */
void resetEffectRequests(void) {
    M2C_UNK *__base_D_80045930;
    M2C_UNK *var_a1;
    s32 var_a2;
    void *temp_a0;
    void *temp_v1;

    var_a2 = 0;
    for (; var_a2 < 20; var_a2++) {
        __base_D_80045930 = &effectRequestSlots;
        temp_v1 = M2C_FIELD(((__base_D_80045930) + var_a2 * 5), void **, 8);
        if (temp_v1 != NULL) {
            temp_a0 = M2C_FIELD(temp_v1, void **, 0x64);
            if (!(M2C_FIELD(temp_a0, u16 *, 0x3C) & 4)) {
                M2C_FIELD(temp_a0, s16 *, 0xC) = 0;
                M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x64), s16 *, 0xE) = 0;
                M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x64), s16 *, 0x10) = 0;
            }
        }
    }
}
