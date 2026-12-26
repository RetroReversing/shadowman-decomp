typedef struct { s32 x; f32 y; s32 z; } V536;
typedef struct { f32 minX, maxX, minY, maxY, minZ, maxZ; } B536;
typedef struct { u32 state; V536 pos; f32 t; s32 offset; B536 box; } D536;
typedef struct { u8 p0[0x24]; V536 pos; u8 p30[0x3C]; D536 *data; u8 p70[0xA]; s16 flag; } O536;
typedef struct { u8 p0[8]; O536 *obj; } A536;
typedef struct { u8 p0[0x24]; f32 x; f32 y; f32 z; } G536;
extern G536 effectTarget;
extern void *D_8002E0A4;
extern s32 D_80074BB0;
extern s32 stepperSoundPos;
extern A536 *D_8007BDD4;
void func_802534E0(A536 *, B536 *);
void *func_8023904C(void);
void *func_80239174(void *, B536 *, s32, s32, s32);
s32 playPositionalSound(s16 arg0, s32 arg1, s32 arg2);
s32 func_80231D44(f32, f32, f32, B536 *);

void func_802536E8(A536 *arg0) {
    O536 *o = arg0->obj;
    D536 *d = o->data;

    switch (d->state) {
    case 0:
        func_802534E0(arg0, &d->box);
        if (D_8002E0A4 == 0) {
            D_8002E0A4 = func_8023904C();
        }
        func_80239174(D_8002E0A4, &d->box, 0, 0, 0);
        d->pos = o->pos;
        d->state = 1;
        break;
    case 1:
        if (D_80074BB0 != 0xE) {
            d->pos = o->pos;
        }
        {
            f32 y = o->pos.y;
            d->offset = 0;
            d->state = 2;
            d->t = y;
        }
        break;
    case 2:
        if (o->flag == 1) {
            d->t = d->pos.y + (f32)d->offset;
            if (o->pos.y != d->t) {
                o->flag = 0;
                if (D_80074BB0 != 0xE) {
                    d->pos = o->pos;
                    d->state = (d->t > o->pos.y) ? 3 : 4;
                    if (D_80074BB0 == 9) {
                        playPositionalSound(0xF0, (s32)&stepperSoundPos, 0);
                    }
                } else {
                    if (d->t > d->pos.y) {
                        d->state = 3;
                    } else {
                        d->state = 4;
                    }
                }
            }
        }
        break;
    case 3:
        o->pos.y += gFragVelocityScale;
        d->box.maxY += gFragVelocityScale;
        if (o->pos.y > d->t) {
            o->pos.y = d->t;
            d->state = 1;
            func_802534E0(arg0, &d->box);
        }
        if (func_80231D44(effectTarget.x, effectTarget.y - *(f32 *)0x203394, effectTarget.z, &d->box)) {
            D_8007BDD4 = arg0;
        }
        break;
    case 4:
        o->pos.y -= gFragVelocityScale;
        d->box.maxY -= gFragVelocityScale;
        if (o->pos.y < d->t) {
            o->pos.y = d->t;
            d->state = 1;
            func_802534E0(arg0, &d->box);
        }
        if (func_80231D44(effectTarget.x, effectTarget.y - *(f32 *)0x203394, effectTarget.z, &d->box)) {
            D_8007BDD4 = arg0;
        }
        break;
    }
}
