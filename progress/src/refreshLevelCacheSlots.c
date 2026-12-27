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

s32 refreshCacheEntryList();
extern s32 gLevelCacheSlots;

/* Refreshes the cache entry list in each non-empty gLevelCacheSlots slot (20 slots). */ void refreshLevelCacheSlots(void) {
    char *slot;
    s32 slotHead;
    s32 index;

    index = 0;
    slot = &gLevelCacheSlots;
    do {
        slotHead = *(s32 *)slot;
        index += 1;
        if (slotHead != 0) {
            refreshCacheEntryList(slotHead);
        }
        slot += 4;
    } while (index < 0x14);
}
