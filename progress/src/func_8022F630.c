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
void func_8022F7D0(Slot *arg0, s32 arg1);

Slot *func_8022F630(Obj *obj) {
    u32 i;
    u32 j;

    for (i = 0; i < 0x76C; i++) {
        if (obj->id == cacheEntries[i].id && obj->sub == cacheEntries[i].sub && cacheEntries[i].refs[0] == 0) {
            cacheEntries[i].refs[0] = obj;
            cacheEntries[i].index = i;
            return &cacheEntries[i];
        }
    }
    for (i = 0; i < 0x76C; i++) {
        if (obj->id == cacheEntries[i].id && obj->sub == cacheEntries[i].sub) {
            for (j = 0; j < 4; j++) {
                if (cacheEntries[i].refs[j] == obj) {
                    return &cacheEntries[i];
                }
            }
            for (j = 0; cacheEntries[i].refs[j] != 0 && j < 4; j++) {
            }
            cacheEntries[i].refs[j] = obj;
            if (cacheEntries[i].refs[0]->data != 0) {
                func_8022F7D0(&cacheEntries[i], cacheEntries[i].refs[0]->data);
            }
            return &cacheEntries[i];
        }
    }
    for (i = 0; i < 0x76C; i++) {
        if (cacheEntries[i].id == 0 && cacheEntries[i].sub == 0) {
            cacheEntries[i].id = obj->id;
            cacheEntries[i].sub = obj->sub;
            cacheEntries[i].refs[0] = obj;
            cacheEntries[i].index = i;
            return &cacheEntries[i];
        }
    }
    return 0;
}
