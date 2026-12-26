typedef struct { s32 x; f32 y; s32 z; } V252;
typedef struct { u32 state; V252 pos; f32 t; } D252;
typedef struct { u8 p0[0x24]; V252 pos; u8 p30[0x3C]; D252 *data; u8 p70[0xA]; s16 type; } O252;
typedef struct { u8 p0[8]; O252 *obj; } A252;
extern O252 effectAnchor;
void initSwirlEffect(void);

void func_80252E84(A252 *arg0) {
    O252 *o = arg0->obj;
    D252 *d = o->data;
    f32 step;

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
            d->t = d->pos.y + *(f32 *)0x203344;
            if (o->pos.y == d->t) {
            } else {
                d->state = 2;
            }
            break;
        case 2:
            step = gFragVelocityScale * *(f32 *)0x203348;
            o->pos.y += step;
            effectAnchor.pos.y += step;
            if (o->pos.y > d->t) {
                o->pos.y = d->t;
                d->state = 5;
                d->t = *(f32 *)0x20334C;
            }
            break;
        case 5:
            d->t -= gFragVelocityScale;
            if (d->t < 0.0f) {
                d->state = 1;
                initSwirlEffect();
            }
            break;
        }
        break;
    case 0xC8:
        d->t = d->pos.y + *(f32 *)0x203350;
        o->pos.y = d->t;
        d->state = 3;
        break;
    }
}
