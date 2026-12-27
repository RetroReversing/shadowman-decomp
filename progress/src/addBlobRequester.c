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

/* Adds the requester to the first free or matching entry of a blob slot's requester list, probing at most eight entries. */ void addBlobRequester(void *slot, s32 requester) {
    s32 entry;
    u32 probed;
    void *cursor;

    cursor = slot;
    probed = 0;
loop_1:
    entry = M2C_FIELD(cursor, s32 *, 8);
    if (entry != requester) {
        probed += 1;
        if (entry == 0) {
            M2C_FIELD(cursor, s32 *, 8) = requester;
            return;
        }
        cursor += 4;
        if (probed >= 8U) {

        } else {
            goto loop_1;
        }
    }
}
