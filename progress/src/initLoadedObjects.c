typedef struct { u8 pad0[0x18]; s32 f18; s32 f1C; s32 f20; s32 f24; } Obj1428;
typedef struct { s32 id; s32 arg; void (*func)(Obj1428 *, s32); s32 val; } Ent1428;
extern Ent1428 D_20B440[0x280];
extern s32 loadedObjectTotal;
extern s32 levelAssetCount;
extern s32 *levelBlockB;
s32 spawnLevelBlockObject(void *, s32);

/* For each loaded object, applies its handler from objectHandlerTable (or sets its value), and falls back to spawning it from the level block list when no handler matches. */ void initLoadedObjects(s32 objectCount, Obj1428 *object) {
    s32 index;
    u32 handlerIndex;
    s32 handled;

    for (index = 0; index < objectCount; index++, object++) {
        handled = 0;
        loadedObjectTotal++;
        for (handlerIndex = 0; handlerIndex < sizeof(D_20B440) / sizeof(Ent1428); handlerIndex++) {
            if (object->f20 == D_20B440[handlerIndex].id) {
                if (D_20B440[handlerIndex].val != -1) {
                    object->f18 = D_20B440[handlerIndex].val;
                }
                if (D_20B440[handlerIndex].func != 0) {
                    D_20B440[handlerIndex].func(object, D_20B440[handlerIndex].arg);
                }
                handled = 1;
                break;
            }
        }
        if (!handled) {
            for (index = 0; index < levelAssetCount; index++) {
                if (object->f20 == levelBlockB[index]) {
                    spawnLevelBlockObject(object, index);
                    break;
                }
            }
        }
    }
}
