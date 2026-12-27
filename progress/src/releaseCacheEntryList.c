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

/* Walks a linked list of cache entries (next pointer at +0x10). For each entry with an owner, releases that owner's cache slots and clears the entry's owner fields unless flag 0x8 is set. */ void releaseCacheEntryList(void *listHead) {
    s32 owner;
    u16 flags;
    void *cacheEntry;
    void *entry;

    entry = listHead;
    if (entry != NULL) {
        do {
            cacheEntry = M2C_FIELD(entry, void **, 0xC);
            owner = M2C_FIELD(cacheEntry, s32 *, 0x10);
            if (owner != 0) {
                flags = M2C_FIELD(cacheEntry, u16 *, 0xE);
                if (!(flags & 6)) {
                    if (flags & 1) {
                        owner = M2C_FIELD(cacheEntry, s32 *, 0x14);
                    }
                    releaseCacheSlotsByOwner(owner);
                }
                if (!(M2C_FIELD(cacheEntry, u16 *, 0xE) & 8)) {
                    M2C_FIELD(cacheEntry, s32 *, 0x14) = 0;
                    M2C_FIELD(cacheEntry, s32 *, 0x10) = 0;
                }
            }
            entry = M2C_FIELD(entry, void **, 0x10);
        } while (entry != NULL);
    }
}
