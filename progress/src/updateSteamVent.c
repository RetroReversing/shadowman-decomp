void playPositionalSound(s32, void *, s32);
void spawnEffectNode(void *, void *, void *, s32, s32, s32);
extern s32 D_21788C;
extern s32 gFragDecaySteps;
typedef struct { f32 x, y, z; } V8024B914;
typedef struct { s32 unk0; s32 timer; f32 f8; f32 fC; s32 state; s32 f14; s32 f18; } D8024B914;
typedef struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[4];
    V8024B914 pos;
    u8 pad30[4];
    f32 mtx[3][3];
    u8 pad58[0x14];
    D8024B914 *data;
    u8 pad70[0xA];
    s16 f7A;
} O8024B914;
typedef struct { u8 pad0[8]; O8024B914 *obj; } A8024B914;

/* State machine for a steam vent: rises to its full height, holds while emitting two puffs at mid-cycle, plays a sound, then resets and repeats. */ void updateSteamVent(A8024B914 *actor) {
    O8024B914 *obj = actor->obj;
    D8024B914 *data = obj->data;
    V8024B914 p;
    V8024B914 dir;
    V8024B914 v;
    V8024B914 saved;
    f32 baseHeight;

    switch (data->state) {
    case 0:
        baseHeight = obj->f1C;
        data->timer = 0;
        data->state = 2;
        data->f8 = baseHeight;
        data->fC = baseHeight;
        data->f14 = obj->f7A;
        if (data->f14 == 0) {
            data->f14 = 0x32;
        }
        break;
    case 2:
        obj->f1C += gFragVelocityScale;
        if (data->fC + *(f32 *)0x202E78 <= obj->f1C) {
            data->state = 1;
            obj->f1C = data->fC + *(f32 *)0x202E78;
            data->fC = obj->f1C;
        }
        break;
    case 1:
        data->timer += gFragDecaySteps;
        if (data->f18 == 0 && data->f14 / 2 < data->timer) {
            f32 (*m)[3] = obj->mtx;
            data->f18 = 1;
            p.x = obj->pos.x;
            p.y = obj->pos.y + *(f32 *)0x202E7C;
            p.z = obj->pos.z;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = *(f32 *)0x202E80;
            dir.x = m[0][2] * v.z;
            dir.y = m[1][2] * v.z;
            dir.z = m[2][2] * v.z;
            saved = p;
            p.x += dir.x;
            p.y += dir.y;
            p.z += dir.z;
            spawnEffectNode(&p, &dir, &D_21788C, 0, 2, 0);
            dir.x = -dir.x;
            dir.z = -dir.z;
            p = saved;
            p.x += dir.x;
            p.y += dir.y;
            p.z += dir.z;
            spawnEffectNode(&p, &dir, &D_21788C, 0, 2, 0);
        }
        if (data->timer > data->f14) {
            data->f18 = 0;
            data->state = 2;
            data->timer = 0;
            playPositionalSound(0x1B2, &obj->pos, 0);
            if (data->f8 > *(f32 *)0x202E84 && data->fC > *(f32 *)0x202E84) {
                data->f8 -= *(f32 *)0x202E84;
                data->fC -= *(f32 *)0x202E84;
                obj->f1C -= *(f32 *)0x202E84;
            }
        }
        break;
    }
}
