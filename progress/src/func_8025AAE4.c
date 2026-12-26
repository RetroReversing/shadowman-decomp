typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 state; s32 timer; s32 unk8; f32 speed; } DropState;
typedef struct {
    u8 pad0[0x18];
    f32 rotX;
    f32 rotY;
    u8 pad20[4];
    Vec3 pos;
    u8 pad30[0x6C - 0x30];
    DropState *data;
    u8 pad70[0x7A - 0x70];
    s16 id;
} DropObj;
typedef struct { u8 pad0[8]; DropObj *obj; } DropArg;
typedef struct { s32 unk0; s32 ticks; } FrameTicks;
extern FrameTicks gFragTimeSteps;
s32 randomInt(void);
f32 sinRadians(f32);
f32 cosRadians(f32);
s32 gameFlagIsSet(s32);
void func_802A1140(Vec3 *, Vec3 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void func_802D2240(f32);
s32 playPositionalSound(s32, Vec3 *, s32);

void func_8025AAE4(DropArg *arg0) {
    s32 delays[7] = { 0x107, 0x10C, 0x23E, 6, 0x110, 7, 0x14E };
    Vec3 off;
    DropObj *obj;
    DropState *data;
    s32 n;
    s32 i;
    f32 angle;

    obj = arg0->obj;
    data = obj->data;
    switch (data->state) {
    case 0:
        obj->pos.y += 5000.0f;
        data->state = 1;
        break;
    case 1:
        if (gameFlagIsSet(0x8D)) {
            obj->pos.y -= 5000.0f;
            data->state = 2;
            data->speed = 0.0f;
            data->timer = delays[obj->id];
        }
        break;
    case 2:
        if (data->timer > 0) {
            data->timer -= gFragTimeSteps.ticks;
        } else {
            for (n = gFragTimeSteps.ticks; n != 0; n--) {
                data->speed += 0.2f;
                obj->pos.y -= data->speed;
                obj->rotX += 0.6f;
                obj->rotY += 0.8f;
                if (obj->pos.y < 2700.0f) {
                    off.y = 0.0f;
                    obj->pos.y = 2700.0f;
                    for (i = 10; i != 0;) {
                        i--;
                        angle = (randomInt() % 360) * 0.017453294f;
                        off.x = sinRadians(angle) * 32.0f;
                        off.z = cosRadians(angle) * 32.0f;
                        func_802A1140(&obj->pos, &off, 0.9f, 48.0f, 60.0f, 0x1C, randomInt() % 3, 0xC4, 0x9E, 0x80, 0);
                    }
                    data->state = 3;
                    func_802D2240(25.0f);
                    playPositionalSound(0xD4, &obj->pos, 0);
                }
            }
        }
        break;
    }
}
