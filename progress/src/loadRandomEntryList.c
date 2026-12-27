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

void *allocZeroedBlock(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK readRandomEntries(s32, s16, void *);            /* extern */

/* Allocates an entry list header and an array of count 12-byte entries, stores the header in *outList, and fills the entries from the source. */ void loadRandomEntryList(s32 source, s16 count, void **outList) {
    void *entries;
    void *list;

    list = allocZeroedBlock(8, 2, 0);
    *outList = list;
    entries = allocZeroedBlock(count * 0xC, 2, 0);
    M2C_FIELD(list, s16 *, 0) = count;
    M2C_FIELD(list, void **, 4) = entries;
    readRandomEntries(source, count, entries);
}
