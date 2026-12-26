typedef struct { s32 x; f32 y; s32 z; } V252;
typedef struct { u32 state; V252 pos; f32 t; } D252;
typedef struct { u8 p0[0x24]; V252 pos; u8 p30[0x3C]; D252 *data; u8 p70[0xA]; s16 type; } O252;
typedef struct { u8 p0[8]; O252 *obj; } A252;
typedef struct { s16 a, b, c, d; } S252;
extern O252 levelTarget;
extern S252 liftSfxTable[];
extern s32 liftHeightLevel9, liftHeightDefault, D_80072C38, currentLevel;
extern f32 gFragVelocityScale;
s32 playPositionalSound(s16 arg0, s32 arg1, s32 arg2);
void stopSoundHandle(s32 arg0);

/* Advances a lift platform by type: type 0 rests at its start height, type 1 moves between its rest and raised heights (states 1-4), type 100 starts the lower and 200 snaps it up; the lift's rise distance depends on the level, and sounds play at each move start and stop. */
void stepLiftPlatform(A252 *arg0) {
    O252 *obj = arg0->obj;
    D252 *data = obj->data;
    s32 *speed;
    s32 sfx;
    f32 step;

    if (currentLevel == 9) {
        sfx = 0;
        speed = &liftHeightLevel9;
    } else {
        sfx = 1;
        speed = &liftHeightDefault;
    }

    switch (obj->type) {
    case 0:
        if (data->state == 0) {
            data->pos = obj->pos;
            data->t = obj->pos.y;
            data->state = 1;
        }
        break;
    case 1:
        switch (data->state) {
        case 1:
            data->t = data->pos.y + (f32)*speed * *(f32 *)0x203334;
            if (obj->pos.y != data->t) {
                data->state = 2;
                D_80072C38 = playPositionalSound(liftSfxTable[sfx].b, (s32)&obj->pos, 1);
            }
            break;
        case 2:
            step = gFragVelocityScale * *(f32 *)0x203338;
            obj->pos.y += step;
            levelTarget.pos.y += step;
            if (obj->pos.y > data->t) {
                obj->pos.y = data->t;
                data->state = 1;
                stopSoundHandle(D_80072C38);
                playPositionalSound(liftSfxTable[sfx].d, (s32)&obj->pos, 0);
            }
            break;
        case 4:
            obj->pos.y -= gFragVelocityScale * *(f32 *)0x20333C;
            if (obj->pos.y < data->t) {
                obj->pos.y = data->t;
                data->state = 3;
                stopSoundHandle(D_80072C38);
                playPositionalSound(liftSfxTable[sfx].d, (s32)&obj->pos, 0);
            }
            break;
        }
        break;
    case 100:
        data->state = 4;
        data->t = data->pos.y;
        obj->type = 1;
        D_80072C38 = playPositionalSound(liftSfxTable[sfx].b, (s32)&obj->pos, 1);
        break;
    case 200:
        data->t = data->pos.y + (f32)*speed * *(f32 *)0x203340;
        obj->pos.y = data->t;
        data->state = 3;
        obj->type = 1;
        break;
    }
}
