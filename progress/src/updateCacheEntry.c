typedef struct {
    u8 pad0[0x1C];
    s32 lastUsedFrame;
} E8022F9D8;

typedef struct {
    u8 pad0[6];
    u16 entryIndex;
    s32 keepFlag;
} A8022F9D8;

extern E8022F9D8 *cacheEntries;
extern s32 frameCounter;
extern s32 cacheFailedSize;
extern u16 gCacheSlotCount;
extern char D_20220C[];

void loadCacheEntry(E8022F9D8 *);
void evictOldestCacheEntry(s32);
void defragmentCacheSlots(void);
u32 countCacheSlots(s32);
s32 countCacheSlotRuns(void);
void formatToBuffer(char *, char *, ...);

/* Refreshes one cache entry: marks it used this frame when keepFlag is set, otherwise frees it. Then evicts
 * entries and defragments while cacheFailedSize is set, and every 100+ passes writes a usage summary. */
void updateCacheEntry(A8022F9D8 *request) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    char buf[0x100];
    u32 count = 0;
    E8022F9D8 *e;
    u32 a;
    u32 b;
    s32 temp;
    u32 temp2;

    do {
        e = &cacheEntries[request->entryIndex];
        temp = request->keepFlag;
        if (temp != 0) {
            e->lastUsedFrame = frameCounter;
        } else {
            loadCacheEntry(e);
        }
        if (cacheFailedSize == 0) {
            break;
        }
        {
            if (count < 0x32) {
                evictOldestCacheEntry(0);
            } else {
                evictOldestCacheEntry(1);
            }
            count++;
            defragmentCacheSlots();
            if (count > 100) {
                a = (gCacheSlotCount << 8) - countCacheSlots(0);
                temp2 = a >> 10;
                b = countCacheSlots(1) >> 10;
                a = temp2 - b;
                formatToBuffer(buf, D_20220C, a, b, countCacheSlotRuns());
            } else {
                dead_count_0++;
            }
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (cacheFailedSize != 0);
}
