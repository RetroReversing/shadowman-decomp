typedef struct { f32 x, y, z; } Vec58F60;
typedef struct { s32 state; Vec58F60 pos; f32 angle; s32 sound; } Data58F60;
typedef struct { u8 pad0[0x24]; Vec58F60 pos; u8 pad30[4]; u8 unk34[0x38]; Data58F60 *data; u8 pad70[0xA]; s16 flag; } Obj58F60;
typedef struct { u8 pad0[8]; Obj58F60 *obj; } Arg58F60;
s8 *memsetBytes(void *, s8, s32);
void transformVec3ByMatrix(void *, void *, void *);
s32 queuePointEffect(void *, s32, s32);
void recordFragmentImpact(void *, s32);

/* Per-frame state machine for a hinged fragment: waits for its trigger, swings open and closed on its angle, and keeps its position at the hinge offset. */ void updateHingedFragment(Arg58F60 *hinge) {
    Vec58F60 hingeRot;
    Vec58F60 offset;
    Obj58F60 *obj;
    Data58F60 *data;

    memsetBytes(&hingeRot, 0, sizeof(hingeRot));
    obj = hinge->obj;
    data = obj->data;
    switch (data->state) {
    case 0:
        data->state = (obj->flag == 0) ? 3 : 1;
        if (obj->flag == 0x7F) data->state = 3;
        data->pos = obj->pos;
        data->angle = 0.0f;
        obj->flag = 0;
        data->angle = *(f32 *)0x203878;
        hingeRot.z = -data->angle;
        transformVec3ByMatrix(&hingeRot, &offset, obj->unk34);
        obj->pos.x = data->pos.x + offset.x;
        obj->pos.y = data->pos.y + offset.y;
        obj->pos.z = data->pos.z + offset.z;
        if (data->state == 3)
            data->sound = queuePointEffect(&obj->pos, 0x7F, 0xED);
        break;
    case 1:
        if (obj->flag == 1) {
            recordFragmentImpact(&data->pos, 0x7F);
            data->state = 3;
            data->sound = queuePointEffect(&obj->pos, 0x7F, 0xED);
        }
        break;
    case 2:
        data->angle += gMotionStep * *(f32 *)0x20387C;
        if (*(f32 *)0x203880 < data->angle) {
            data->angle = *(f32 *)0x203880;
            data->state = 3;
        }
        hingeRot.z = -data->angle;
        transformVec3ByMatrix(&hingeRot, &offset, obj->unk34);
        obj->pos.x = data->pos.x + offset.x;
        obj->pos.y = data->pos.y + offset.y;
        obj->pos.z = data->pos.z + offset.z;
        break;
    case 3:
        data->angle -= gMotionStep * *(f32 *)0x203884;
        if (data->angle < 0.0f) {
            data->angle = 0.0f;
            data->state = 2;
        }
        hingeRot.z = -data->angle;
        transformVec3ByMatrix(&hingeRot, &offset, obj->unk34);
        obj->pos.x = data->pos.x + offset.x;
        obj->pos.y = data->pos.y + offset.y;
        obj->pos.z = data->pos.z + offset.z;
        break;
    }
}
