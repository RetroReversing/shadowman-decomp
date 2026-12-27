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

/* Clears the 8 key-cell pointers of a blob slot: zeroes each pointed-to key, then nulls the pointer. */ void clearBlobSlotKeyCells(void *slot) {
    s32 *keyCell;
    u32 i;
    void *cellPtr;

    cellPtr = slot;
    i = 0;
    __repair_rows: {
        keyCell = M2C_FIELD(cellPtr, s32 **, 8);
        if (keyCell != NULL) {
            *keyCell = 0;
        }
        M2C_FIELD(cellPtr, s32 **, 8) = NULL;
        i += 1;
        cellPtr += 4;
    }
if (i < 8U) goto __repair_rows;
}
