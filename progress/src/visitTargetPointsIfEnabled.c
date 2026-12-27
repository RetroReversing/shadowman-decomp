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

M2C_UNK forEachTargetPoint(M2C_UNK *);                   /* extern */
extern M2C_UNK D_2A7B60;
extern void *currentOwnerType;

/* Looks up this owner's 0x50-byte record in the current owner table; if its flag bit 4 is set, visits the target points. */ void visitTargetPointsIfEnabled(void *owner) {
char *__repair_addr;

__repair_addr = (char *)(((M2C_FIELD(owner, s32 *, 0x44) * 0x50) + M2C_FIELD(currentOwnerType, s32 *, 8)));

    if (M2C_FIELD(__repair_addr, u8 *, 0x30) & 4) {
        forEachTargetPoint(&D_2A7B60);
    }
}
