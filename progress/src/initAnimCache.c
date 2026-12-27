typedef struct { u16 unk0; u16 unk2; u8 *data; } E74;
typedef struct { void *owner; s16 id; s16 state; u8 pad[0x18]; } E70;
typedef struct { u8 pad0[0x2C]; s16 anim; u8 pad2E[0xA]; } E4F4;
s32 allocZeroedBlock();
void func_8022F60C(void);
extern s16 D_2021A0[];
extern s16 D_2021F4[];
extern u32 osMemSize;
extern E4F4 D_8003A4F4[];
extern u8 D_8004AE48[];
extern E70 *cacheEntries;
extern E74 *gCacheSlots;
extern u8 *D_80059878;
extern u16 gCacheSlotCount;

/* Sets up the animation cache: a slot table with 256-byte data slots and an entry table, then preloads the level's animation list into the entries, skipping any already cached. */
void initAnimCache(void) {
    u32 i;
    s16 *list;
    s32 j;

    func_8022F60C();
    if (osMemSize > 0x400000) {
        gCacheSlotCount = 0x600;
    } else {
        gCacheSlotCount = 0x300;
    }
    gCacheSlots = (E74 *)allocZeroedBlock(gCacheSlotCount * 8, 3, 0);
    D_80059878 = (u8 *)allocZeroedBlock(gCacheSlotCount << 8, 3, 0);
    cacheEntries = (E70 *)allocZeroedBlock(0xED80, 3, 0);
    {
    u8 *slotData;
    slotData = D_80059878;
    for (i = 0; i < gCacheSlotCount; i++) {
        gCacheSlots[i].data = slotData;
        slotData += 0x100;
        gCacheSlots[i].unk0 = 0xFFFF;
        gCacheSlots[i].unk2 = 0;
    }
    }
    list = (osMemSize > 0x400000) ? D_2021A0 : D_2021F4;
    if (*list != -1) {
        j = 0;
        do {
        s32 animId;
        s32 alreadyCached;
        animId = D_8003A4F4[list[j++]].anim;
        alreadyCached = 0;

        for (i = 0; i < 0x76C; i++) {
            if (cacheEntries[i].owner == D_8004AE48 && cacheEntries[i].id == animId) {
                alreadyCached = 1;
                break;
            }
        }
        do { do { do { if (!alreadyCached) {
            for (i = 0; i < 0x76C; i++) {
                if (cacheEntries[i].owner == NULL && cacheEntries[i].id == 0) {
                    cacheEntries[i].owner = D_8004AE48;
                    do { do { cacheEntries[i].id = animId; } while (0); } while (0);
                    cacheEntries[i].state = 4;
                    break;
                }
            }
        } } while (0); } while (0); } while (0);
        } while (list[j] != -1);
    }
}
