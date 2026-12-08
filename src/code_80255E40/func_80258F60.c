#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec58F60;
typedef struct { s32 state; Vec58F60 pos; f32 angle; s32 sound; } Data58F60;
typedef struct { u8 pad0[0x24]; Vec58F60 pos; u8 pad30[4]; u8 unk34[0x38]; Data58F60 *data; u8 pad70[0xA]; s16 flag; } Obj58F60;
typedef struct { u8 pad0[8]; Obj58F60 *obj; } Arg58F60;
s8 *func_8011BA20(void *, s8, s32);
void func_80239F50(void *, void *, void *);
s32 func_80109918(void *, s32, s32);
void func_8026E4E8(void *, s32);

void func_80258F60(Arg58F60 *arg0) {
    Vec58F60 rot;
    Vec58F60 out;
    Obj58F60 *obj;
    Data58F60 *data;

    func_8011BA20(&rot, 0, sizeof(rot));
    obj = arg0->obj;
    data = obj->data;
    switch (data->state) {
    case 0:
        data->state = (obj->flag == 0) ? 3 : 1;
        if (obj->flag == 0x7F) data->state = 3;
        data->pos = obj->pos;
        data->angle = 0.0f;
        obj->flag = 0;
        data->angle = *(f32 *)0x203878;
        rot.z = -data->angle;
        func_80239F50(&rot, &out, obj->unk34);
        obj->pos.x = data->pos.x + out.x;
        obj->pos.y = data->pos.y + out.y;
        obj->pos.z = data->pos.z + out.z;
        if (data->state == 3)
            data->sound = func_80109918(&obj->pos, 0x7F, 0xED);
        break;
    case 1:
        if (obj->flag == 1) {
            func_8026E4E8(&data->pos, 0x7F);
            data->state = 3;
            data->sound = func_80109918(&obj->pos, 0x7F, 0xED);
        }
        break;
    case 2:
        data->angle += D_80074BC0 * *(f32 *)0x20387C;
        if (*(f32 *)0x203880 < data->angle) {
            data->angle = *(f32 *)0x203880;
            data->state = 3;
        }
        rot.z = -data->angle;
        func_80239F50(&rot, &out, obj->unk34);
        obj->pos.x = data->pos.x + out.x;
        obj->pos.y = data->pos.y + out.y;
        obj->pos.z = data->pos.z + out.z;
        break;
    case 3:
        data->angle -= D_80074BC0 * *(f32 *)0x203884;
        if (data->angle < 0.0f) {
            data->angle = 0.0f;
            data->state = 2;
        }
        rot.z = -data->angle;
        func_80239F50(&rot, &out, obj->unk34);
        obj->pos.x = data->pos.x + out.x;
        obj->pos.y = data->pos.y + out.y;
        obj->pos.z = data->pos.z + out.z;
        break;
    }
}

