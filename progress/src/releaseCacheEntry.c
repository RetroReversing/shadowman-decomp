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

M2C_UNK setCacheEntryOwner(void *, M2C_UNK);             /* extern */
M2C_UNK releaseCacheSlotsByOwner(s32);                         /* extern */

/* Releases a resident cache entry (flag 2) that is not pending a load (flag 1): frees its slots by owner, clears their owner ids, and drops the resident flag. */ void releaseCacheEntry(void *entry) {
    u16 flags;

    flags = M2C_FIELD(entry, u16 *, 6);
    if (!(flags & 1)) {
        if ((flags & 2)) {
            releaseCacheSlotsByOwner(M2C_FIELD(M2C_FIELD(entry, void **, 8), s32 *, 8));
            setCacheEntryOwner(entry, 0);
            M2C_FIELD(entry, u16 *, 6) = (u16) (M2C_FIELD(entry, u16 *, 6) & 0xFFFD);
        }
    }
}
