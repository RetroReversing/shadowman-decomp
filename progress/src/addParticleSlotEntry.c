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

/* Stores a particle and its value in the first free entry of gParticleSlotTable (an entry is free while its particle word is zero). Gives up after 20 entries. */
void addParticleSlotEntry(s32 particle, s32 value) {
    M2C_UNK *slot;
    s32 count;

    count = 0;
    slot = &gParticleSlotTable;
loop_1:
    count += 1;
    if (M2C_FIELD(slot, s32 *, 4) == 0) {
        M2C_FIELD(slot, s32 *, 4) = particle;
        M2C_FIELD(slot, s32 *, 0) = value;
        return;
    }
    slot += 2;
    if (count >= 0x14) {
        return;
    }
    goto loop_1;
}
