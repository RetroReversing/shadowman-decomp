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

M2C_UNK loadTrackByName(s32, void *, s32, s32);       /* extern */

/* Loads the track described by one 0x110-byte record (track id at +4, name at +8, two values at +0x108 and +0x10C) and returns the next record. */
void *loadTrackRecord(void *record) {
    loadTrackByName(M2C_FIELD(record, s32 *, 4), record + 8, M2C_FIELD(record, s32 *, 0x108), M2C_FIELD(record, s32 *, 0x10C));
    return record + 0x110;
}
