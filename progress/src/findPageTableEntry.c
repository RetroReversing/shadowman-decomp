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

extern M2C_UNK dmaPageList;

/* Walks the DMA page list and returns the entry whose address range contains address, or NULL. */ M2C_UNK *findPageTableEntry(u32 address) {
    M2C_UNK *entry;
    u16 entryStart;

    entry = &dmaPageList;
    if (&dmaPageList != NULL) {
loop_1:
        entryStart = M2C_FIELD(entry, u16 *, 4);
        if ((address < entryStart) || (address >= (u32) (entryStart + M2C_FIELD(entry, u16 *, 6)))) {
            entry = M2C_FIELD(entry, M2C_UNK **, 0);
            if (entry != NULL) {
                goto loop_1;
            }
        }
    }
    return entry;
}
