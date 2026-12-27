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

extern M2C_UNK gParticleSlotTable;

/* Zeroes the two words of each of the 20 entries in the particle slot table. */ void clearParticleSlotTable(void) {
    M2C_UNK *entry;
    u32 index;

    index = 0;
    entry = &gParticleSlotTable;
    do {
        M2C_FIELD(entry, s32 *, 4) = 0;
        M2C_FIELD(entry, s32 *, 0) = 0;/*__repair_loop_weight*/do {
        index += 1;} while (0);
        entry += 2;
    } while (index < 0x14U);
}
