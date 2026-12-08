#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } TestPoint;
typedef struct { u8 pad[0x1C]; TestPoint *points; } TestModel;
typedef struct { u8 pad[8]; u16 index; } TestIndex;
typedef struct { u8 pad[0x34]; f32 matrix[9]; u8 rest[0x30]; s32 transform; } TestTransform;
typedef struct { TestModel *model; TestTransform *object; TestIndex *item; } TestSlot;
typedef struct { u8 pad[0x16]; s16 active; u8 pad2[4]; TestSlot slots[5]; } TestState;
typedef struct { f32 x, y, z; } TestVec;
extern TestState D_80044EB0;
extern TestModel *D_80061A10;

s32 func_802C54E4(void)
{
    s32 i;
    if (D_80044EB0.active) {
        f32 threshold;
        i = 0;
        (void)&threshold;
        threshold = *(f32 *)0x218498;
        for (; i < 5; i++) {
            TestVec out;
            TestPoint *point;
            TestModel *model = D_80044EB0.slots[i].model;
            TestIndex *item;
            TestTransform *obj;
            if (model == (TestModel *)-1)
                return 0;
            item = D_80044EB0.slots[i].item;
            if (!item)
                return 0;
            D_80061A10 = model;
            point = &model->points[item->index];
            obj = D_80044EB0.slots[i].object;
            if (obj) {
                if (!obj->transform) {
                    if (point->y < threshold)
                        return 1;
                } else {
                    f32 *m;
                    f32 px, py, pz;
                    point = &(D_80061A10 = D_80044EB0.slots[i].model)->points[item->index];
                    if (!point)
                        continue;
                    m = D_80044EB0.slots[i].object->matrix;
                    px = point->x;
                    py = point->y;
                    pz = point->z;
                    out.x = px * m[0] + py * m[1] + pz * m[2];
                    out.y = px * m[3] + py * m[4] + pz * m[5];
                    out.z = px * m[6] + py * m[7] + pz * m[8];
                    if (out.y < threshold)
                        return 1;
                }
            }
        }
    }
    return 0;
}

