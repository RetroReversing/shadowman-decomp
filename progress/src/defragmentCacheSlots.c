typedef struct {
    u16 tag;
    u16 count;
    s32 data;
} Slot802300F8;
typedef struct {
    u8 pad[0x20];
} Tex802300F8;

extern Tex802300F8 *cacheEntries;
extern Slot802300F8 *cacheSlots;
extern u16 cacheSlotCount;

void func_80103480(s32, s32, s32);
void func_80230048(s32, void *);
void func_8022F7D0(void *, s32);

void defragmentCacheSlots(void) {
    u32 i;
    u32 free;
    u32 j;
    u32 n;
    s32 same;

    if (cacheSlots == 0) {
        return;
    }
    free = -1;
    for (i = 0; i < cacheSlotCount; i += cacheSlots[i].count) {
        if (cacheSlots[i].tag == 0xFFFF) {
            free = i;
            break;
        }
    }
    while (i < cacheSlotCount) {
        if (cacheSlots[i].tag != 0xFFFF && !(cacheSlots[i].tag & 0x8000) && free != -1) {
            n = cacheSlots[i].count;
            same = 1;
            for (j = 0; j < n; j++) {
                if (cacheSlots[free + j].tag != 0xFFFF && cacheSlots[free + j].tag != cacheSlots[i + j].tag) {
                    same = 0;
                }
            }
            if (!same) {
                i += cacheSlots[i].count;
                continue;
            } else {
                func_80103480(cacheSlots[free].data, cacheSlots[i].data, n << 8);
                for (j = 0; j < n; j++) {
                    cacheSlots[free + j].tag = cacheSlots[i + j].tag;
                    cacheSlots[free + j].count = cacheSlots[i + j].count;
                    cacheSlots[i + j].tag = 0xFFFF;
                    cacheSlots[i + j].count = 0;
                }
                func_80230048(cacheSlots[i].data, (void *) cacheSlots[free].data);
                func_8022F7D0(&cacheEntries[cacheSlots[free].tag], cacheSlots[free].data);
                return;
            }
        }
        if (cacheSlots[i].tag == 0xFFFF) {
            i++;
        } else {
            i += cacheSlots[i].count;
        }
    }
}
