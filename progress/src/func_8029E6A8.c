typedef struct { f32 x, y, z; } Vec_E6A8;
typedef struct { u8 r, g, b, a; } Col_E6A8;
typedef struct { u32 count; void **items; } List_E6A8;
typedef struct {
    Vec_E6A8 pos;
    s32 unkC;
    u8 pad10[0x18];
    f32 unk28;
    u8 pad2C[0x18];
    List_E6A8 *list;
    u8 pad48[4];
    f32 size;
    f32 life;
    f32 time;
    u8 pad58[0x1B];
    s8 state;
} Obj_E6A8;
typedef struct { u8 pad0[0x14]; f32 dt; } Time_E6A8;
typedef struct { u8 pad0[0x24]; Vec_E6A8 pos; } Actor_E6A8;
extern Time_E6A8 effectSlots;
extern Actor_E6A8 effectAnchor;
extern s32 effectDrawList;
s32 spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void func_80260AF0(Obj_E6A8 *, s32);
s32 effectGetHandle(s32);
void func_8029931C(void *, Obj_E6A8 *);

void func_8029E6A8(Obj_E6A8 *obj)
{
    Vec_E6A8 d;
    Col_E6A8 col[4];
    List_E6A8 *list;
    f32 size;
    u8 alpha;
    u32 i;

    if (obj->state == 0) {
        obj->unk28 += effectSlots.dt * 2.5f;
        obj->time -= effectSlots.dt;
        if (obj->time <= 0.0f) {
            obj->time = 0.0f;
        }
        d.x = obj->pos.x - effectAnchor.pos.x;
        d.y = obj->pos.y - effectAnchor.pos.y;
        d.z = obj->pos.z - effectAnchor.pos.z;
        if (d.x * d.x + d.y * d.y + d.z * d.z < 6400.0f) {
            func_80260AF0(obj, obj->unkC);
            obj->time = obj->life = 80.0f;
            obj->state++;
        }
    } else {
        obj->unk28 += effectSlots.dt * 8.5f;
        obj->size -= effectSlots.dt * 0.15f;
        if (obj->size < 0.0f) {
            obj->size = 0.0f;
        }
        obj->time -= effectSlots.dt;
        if (obj->time <= 0.0f) {
            obj->time = 0.0f;
        }
    }
    list = obj->list;
    if (list != NULL) {
        for (i = 0; i < list->count; i++) {
            if (list->items[i] != NULL) {
                func_8029931C(list->items[i], obj);
            }
        }
    }
    effectDrawList = effectGetHandle(0x17);
    if (effectDrawList != 0) {
        if (obj->state == 0) {
            alpha = (u32) (obj->time / obj->life * 255.0f);
            size = obj->size * 60.0f;
        } else {
            alpha = (u32) (obj->time / obj->life * 128.0f);
            size = obj->time / obj->life * 60.0f * obj->size;
        }
        for (i = 0; i < 4; i++) {
            if (obj->life != 0.0f) {
                col[i].r = col[i].g = col[i].b = (u32) (obj->time / obj->life * 255.0f);
            } else {
                col[i].r = col[i].g = col[i].b = 0xFF;
            }
            col[i].a = alpha;
        }
        if (effectDrawList != 0) {
            spriteAddBillboard(obj->pos.x, obj->pos.y, obj->pos.z, size, size, 1.0f, col[0].r, col[0].g, col[0].b, col[0].a, effectDrawList);
        }
    }
}
