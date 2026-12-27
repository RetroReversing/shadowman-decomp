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

void *findPageTableEntry(u32);                           /* extern */

/* Stores a value in the word at offset 0xC of the page table entry that covers the given address (page size 4 KB). */ void setPageTableEntryValue(u32 addr, s32 value) {
    M2C_FIELD(findPageTableEntry(addr >> 0xC), s32 *, 0xC) = value;
}
