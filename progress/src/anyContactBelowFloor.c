typedef struct { f32 x, y, z, w; } TestPoint;
typedef struct { u8 pad[0x1C]; TestPoint *points; } TestModel;
typedef struct { u8 pad[8]; u16 index; } TestIndex;
typedef struct { u8 pad[0x34]; f32 matrix[9]; u8 rest[0x30]; s32 transform; } TestTransform;
typedef struct { TestModel *model; TestTransform *object; TestIndex *item; } TestSlot;
typedef struct { u8 pad[0x16]; s16 active; u8 pad2[4]; TestSlot slots[5]; } TestState;
typedef struct { f32 x, y, z; } TestVec;
extern TestState sweepContacts;
extern TestModel *gSweepMesh;

/* Returns 1 if any active sweep contact's point, in world space, is below the floor height; 0 otherwise. */ s32 anyContactBelowFloor(void)
{
    s32 i;
    if (sweepContacts.active) {
        f32 floorY;
        i = 0;
        (void)&floorY;
        floorY = *(f32 *)0x218498;
        for (; i < 5; i++) {
            TestVec worldPoint;
            TestPoint *point;
            TestModel *model = sweepContacts.slots[i].model;
            TestIndex *item;
            TestTransform *obj;
            if (model == (TestModel *)-1)
                return 0;
            item = sweepContacts.slots[i].item;
            if (!item)
                return 0;
            gSweepMesh = model;
            point = &model->points[item->index];
            obj = sweepContacts.slots[i].object;
            if (obj) {
                if (!obj->transform) {
                    if (point->y < floorY)
                        return 1;
                } else {
                    f32 *objMatrix;
                    f32 px, py, pz;
                    point = &(gSweepMesh = sweepContacts.slots[i].model)->points[item->index];
                    if (!point)
                        continue;
                    objMatrix = sweepContacts.slots[i].object->matrix;
                    px = point->x;
                    py = point->y;
                    pz = point->z;
                    worldPoint.x = px * objMatrix[0] + py * objMatrix[1] + pz * objMatrix[2];
                    worldPoint.y = px * objMatrix[3] + py * objMatrix[4] + pz * objMatrix[5];
                    worldPoint.z = px * objMatrix[6] + py * objMatrix[7] + pz * objMatrix[8];
                    if (worldPoint.y < floorY)
                        return 1;
                }
            }
        }
    }
    return 0;
}
