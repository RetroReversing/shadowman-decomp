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

M2C_UNK releaseCacheSlotsByOwner(s32);                         /* extern */

/* Walks rowCount 0x18-byte cache rows starting at rows+0x10. Each live row releases the cache slots of its owner unless flag 6 is set; flag 8 keeps the row's fields. */ void releaseCacheRows(s32 rows, s32 rowCount) {
    s32 owner;
    s32 index;
    u16 rowFlags;
    void *row;

    index = 0;
    if (rowCount > 0) {
        row = rows + 0x10;
        __repair_rows: {
            owner = M2C_FIELD(row, s32 *, 0);
            if (owner != 0) {
                rowFlags = M2C_FIELD(row, u16 *, -2);
                if (!(rowFlags & 6)) {
                    if (rowFlags & 1) {
                        owner = M2C_FIELD(row, s32 *, 4);
                    }
                    releaseCacheSlotsByOwner(owner);
                }
                index += 1;
                if (!(M2C_FIELD(row, u16 *, -2) & 8)) {
                    M2C_FIELD(row, s32 *, 4) = 0;
                    M2C_FIELD(row, s32 *, 0) = 0;
                }
            } else {
                index += 1;
            }
            row += 0x18;
        }
if (index < rowCount) goto __repair_rows;
    }
}
