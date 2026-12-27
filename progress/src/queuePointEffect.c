typedef struct {
    s32 obj;
    u32 a : 8;
    u32 b : 1;
    u32 c : 7;
    u32 id : 16;
} Data9918;
typedef struct {
    u8 hdr[8];
    Data9918 data;
} Node9918;
Node9918 *appendToPointList(s32, s32, s32, u8 *, s32);
s32 *getPointListTable(void);
extern u8 D_1096B0[];
extern s32 gPointListD;
extern s32 activeModelSlot;
extern u8 D_8005EA0F;

/* Queues a point effect for an object in the active model's point list; effect ids of 0x1FF or above, or a null object, are rejected. */ Node9918 *queuePointEffect(s32 objRef, s32 arg1, u16 effectId) {
    Node9918 *node;
    Data9918 *data;

    if (effectId >= 0x1FF || objRef == 0) {
        return NULL;
    }
    if (activeModelSlot == -1) {
        node = appendToPointList(gPointListD, 0, 0, D_1096B0, 0x10);
    } else {
        node = appendToPointList(getPointListTable()[activeModelSlot], 0, 0, D_1096B0, 0x10);
    }
    data = &node->data;
    data->obj = objRef;
    data->a = 0;
    data->b = 0;
    data->id = effectId;
    data->c = D_8005EA0F;
    return node;
}
