typedef struct { u16 id; s16 unk_02; s32 unk_04; } Entry8022FE7C;
extern Entry8022FE7C *cacheSlots;
extern u16 cacheSlotCount;

void func_8022FE7C(s32 arg0) {
    u32 i;
    u32 j;
    u16 key;
    for (i = 0; i < cacheSlotCount; i++) {
        if (cacheSlots[i].unk_04 == arg0) {
            key = cacheSlots[i].id;
            for (j = i; j < cacheSlotCount; j++) {
                if (cacheSlots[j].id == key) {
                    cacheSlots[j].id = 0xFFFF;
                    cacheSlots[j].unk_02 = 0;
                }
            }
            return;
        }
    }
}
