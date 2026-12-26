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

void func_80252BF8(A252 *arg0) {
    O252 *o = arg0->obj;
    D252 *d = o->data;
    s32 *speed;
    s32 i;
    f32 step;

    if (currentLevel == 9) {
        i = 0;
        speed = &liftHeightLevel9;
    } else {
        i = 1;
        speed = &liftHeightDefault;
    }

    switch (o->type) {
    case 0:
        if (d->state == 0) {
            d->pos = o->pos;
            d->t = o->pos.y;
            d->state = 1;
        }
        break;
    case 1:
        switch (d->state) {
        case 1:
            d->t = d->pos.y + (f32)*speed * *(f32 *)0x203334;
            if (o->pos.y != d->t) {
                d->state = 2;
                D_80072C38 = playPositionalSound(liftSfxTable[i].b, (s32)&o->pos, 1);
            }
            break;
        case 2:
            step = gFragVelocityScale * *(f32 *)0x203338;
            o->pos.y += step;
            levelTarget.pos.y += step;
            if (o->pos.y > d->t) {
                o->pos.y = d->t;
                d->state = 1;
                stopSoundHandle(D_80072C38);
                playPositionalSound(liftSfxTable[i].d, (s32)&o->pos, 0);
            }
            break;
        case 4:
            o->pos.y -= gFragVelocityScale * *(f32 *)0x20333C;
            if (o->pos.y < d->t) {
                o->pos.y = d->t;
                d->state = 3;
                stopSoundHandle(D_80072C38);
                playPositionalSound(liftSfxTable[i].d, (s32)&o->pos, 0);
            }
            break;
        }
        break;
    case 100:
        d->state = 4;
        d->t = d->pos.y;
        o->type = 1;
        D_80072C38 = playPositionalSound(liftSfxTable[i].b, (s32)&o->pos, 1);
        break;
    case 200:
        d->t = d->pos.y + (f32)*speed * *(f32 *)0x203340;
        o->pos.y = d->t;
        d->state = 3;
        o->type = 1;
        break;
    }
}
