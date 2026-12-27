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

s32 pushFragChannel();
void resetFragChannels(void);
extern s32 gLevelCueCount;
extern char D_8007D100[];

/* Starts the fragment record's channel: resets the channel table, pushes the record's
   table entry, and returns the payload that follows the 8-byte header. */
void *beginFragRecord(void *record) {
    void *entry;

    gLevelCueCount = M2C_FIELD(record, s32 *, 4);
    resetFragChannels();
    entry = (M2C_FIELD(record, s32 *, 4) * 0x18) + D_8007D100;
    pushFragChannel(entry, M2C_FIELD(entry, s32 *, 0x10));
    return record + 8;
}
