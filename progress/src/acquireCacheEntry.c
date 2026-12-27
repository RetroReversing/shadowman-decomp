typedef struct Obj {
    s32 id;
    s16 sub;
    s16 pad;
    s32 data;
} Obj;

typedef struct Slot {
    s32 id;
    s16 sub;
    s16 pad;
    Obj *refs[4];
    u16 index;
    u8 pad2[6];
} Slot;

extern Slot *cacheEntries;
void setCacheEntryOwner(Slot *arg0, s32 arg1);

/* Finds or claims the cache entry for obj: reuses the entry that already holds it, else adds it as a reference to a matching entry, else takes an empty slot. Returns NULL when the cache is full. */ Slot *acquireCacheEntry(Obj *obj) {
    u32 entryIndex;
    u32 refIndex;

    for (entryIndex = 0; entryIndex < 0x76C; entryIndex++) {
        if (obj->id == cacheEntries[entryIndex].id && obj->sub == cacheEntries[entryIndex].sub && cacheEntries[entryIndex].refs[0] == 0) {
            cacheEntries[entryIndex].refs[0] = obj;
            cacheEntries[entryIndex].index = entryIndex;
            return &cacheEntries[entryIndex];
        }
    }
    for (entryIndex = 0; entryIndex < 0x76C; entryIndex++) {
        if (obj->id == cacheEntries[entryIndex].id && obj->sub == cacheEntries[entryIndex].sub) {
            for (refIndex = 0; refIndex < 4; refIndex++) {
                if (cacheEntries[entryIndex].refs[refIndex] == obj) {
                    return &cacheEntries[entryIndex];
                }
            }
            for (refIndex = 0; cacheEntries[entryIndex].refs[refIndex] != 0 && refIndex < 4; refIndex++) {
            }
            cacheEntries[entryIndex].refs[refIndex] = obj;
            if (cacheEntries[entryIndex].refs[0]->data != 0) {
                setCacheEntryOwner(&cacheEntries[entryIndex], cacheEntries[entryIndex].refs[0]->data);
            }
            return &cacheEntries[entryIndex];
        }
    }
    for (entryIndex = 0; entryIndex < 0x76C; entryIndex++) {
        if (cacheEntries[entryIndex].id == 0 && cacheEntries[entryIndex].sub == 0) {
            cacheEntries[entryIndex].id = obj->id;
            cacheEntries[entryIndex].sub = obj->sub;
            cacheEntries[entryIndex].refs[0] = obj;
            cacheEntries[entryIndex].index = entryIndex;
            return &cacheEntries[entryIndex];
        }
    }
    return 0;
}
