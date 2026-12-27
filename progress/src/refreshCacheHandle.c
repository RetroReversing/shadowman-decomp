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

void *acquireCacheEntry();                              /* extern */
M2C_UNK refreshCacheEntry(void *);                      /* extern */

/* For a handle with a cache key (not -1 at +4): takes a cache entry, marks it in use if the entry is flagged 4, touches it so it stays resident, and copies its slot value at +0x18 into the handle. */ void refreshCacheHandle(void *handle) {
    u16 flags;
    void *entry;

    if (M2C_FIELD(handle, s16 *, 4) != -1) {
        entry = acquireCacheEntry();
        flags = M2C_FIELD(entry, u16 *, 6);
        if (flags & 4) {
            M2C_FIELD(entry, u16 *, 6) = (u16) (flags | 1);
        }
        refreshCacheEntry(entry);
        M2C_FIELD(handle, u16 *, 6) = (u16) M2C_FIELD(entry, u16 *, 0x18);
    }
}
