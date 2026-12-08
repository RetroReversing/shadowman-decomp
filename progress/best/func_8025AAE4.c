void func_80109318(s32, void *, s32);
f32 func_801132A0(f32);
s32 func_80113AD0(void);
f32 func_80113BE0(void);
s32 func_8026E2F4(s32);
void func_802A1140(void *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void func_802D2240(f32);
typedef struct { s32 v[7]; } T8025AAE4;
extern T8025AAE4 D_203964;
extern s32 D_80052774;
typedef struct { f32 x, y, z; } V8025AAE4;
typedef struct { s32 state; s32 timer; s32 unk8; f32 vel; } D8025AAE4;
typedef struct {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[4];
    V8025AAE4 pos;
    u8 pad30[0x3C];
    D8025AAE4 *data;
    u8 pad70[0xA];
    s16 f7A;
} O8025AAE4;
typedef struct { u8 pad0[8]; O8025AAE4 *obj; } A8025AAE4;

void func_8025AAE4(A8025AAE4 *arg0) {
    T8025AAE4 tbl = D_203964;
    O8025AAE4 *obj = arg0->obj;
    D8025AAE4 *data = obj->data;
    V8025AAE4 vel;
    s32 n;
    s32 i;
    f32 floor;
    f32 speed;
    f32 angle;

    switch (data->state) {
    case 0:
        obj->pos.y += *(f32 *)0x203980;
        data->state = 1;
        break;
    case 1:
        if (func_8026E2F4(0x8D) != 0) {
            obj->pos.y -= *(f32 *)0x203984;
            data->state = 2;
            data->vel = 0.0f;
            data->timer = tbl.v[obj->f7A];
        }
        break;
    case 2:
        if (data->timer > 0) {
            data->timer -= D_80052774;
        } else {
            n = D_80052774;
            if (n != 0) {
                floor = *(f32 *)0x203988;
                speed = *(f32 *)0x20398C;
                for (; n != 0; n--) {
                    data->vel += *(f32 *)0x203990;
                    obj->pos.y -= data->vel;
                    obj->f18 += *(f32 *)0x203994;
                    obj->f1C += *(f32 *)0x203998;
                    if (obj->pos.y < floor) {
                        vel.y = 0.0f;
                        obj->pos.y = floor;
                        for (i = 10; i != 0; i--) {
                            angle = (f32)(func_80113AD0() % 360) * *(f32 *)0x20399C;
                            vel.x = func_80113BE0() * speed;
                            vel.z = func_801132A0(angle) * speed;
                            func_802A1140(&obj->pos, &vel, 0.9f, 48.0f, *(f32 *)0x2039A0, 0x1C, (f32)(func_80113AD0() % 3), 0xC4, 0x9E, 0x80, 0);
                        }
                        data->state = 3;
                        func_802D2240(*(f32 *)0x2039A4);
                        func_80109318(0xD4, &obj->pos, 0);
                    }
                }
            }
        }
        break;
    }
}
