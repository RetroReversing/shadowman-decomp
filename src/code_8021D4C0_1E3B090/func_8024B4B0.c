#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0xC]; s16 x; s16 y; s16 z; u16 range; } Def8024B4B0;
typedef struct { s32 unk0; s32 delay; s32 count; } Anim8024B4B0;
typedef struct { s32 frame; u8 pad[0xC]; Anim8024B4B0 *anim; } Part8024B4B0;
typedef struct { u32 state; s32 timer; } State8024B4B0;
typedef struct { u8 pad0[0x24]; V3 pos; u8 pad30[4]; f32 mtx[9]; V3 origin; Def8024B4B0 *def; Part8024B4B0 *part; State8024B4B0 *state; } Obj8024B4B0;
typedef struct { u8 pad[8]; Obj8024B4B0 *obj; } Arg8024B4B0;
extern s32 D_80052774;
extern V3 D_8007558C;
void func_80109318(s16, s32, s32);
f32 func_802369D8(V3 *, V3 *);
void func_8023A0DC(f32, f32, f32, void *, void *);

void func_8024B4B0(Arg8024B4B0 *arg0) {
    Obj8024B4B0 *obj = arg0->obj;
    State8024B4B0 *st = obj->state;
    Part8024B4B0 *part = obj->part;
    Def8024B4B0 *def = obj->def;
    Anim8024B4B0 *anim = part->anim;
    V3 p;
    f32 dist;

    func_8023A0DC(def->x, def->y, def->z, &p, obj->mtx);
    p.x += obj->origin.x;
    p.y += obj->origin.y;
    p.z += obj->origin.z;
    dist = func_802369D8(&D_8007558C, &p);
    switch (st->state) {
    case 0:
        if (dist < obj->def->range * *(f32 *)0x202E60) {
            st->state = 1;
            st->timer = 0;
            func_80109318(0x136, (s32)&obj->pos, 0);
        }
        break;
    case 1:
        if (dist < obj->def->range * *(f32 *)0x202E64) {
            st->timer -= D_80052774;
            if (st->timer <= 0) {
                part->frame += D_80052774;
                st->timer = anim->delay;
            }
            if (part->frame >= anim->count - 1) {
                part->frame = anim->count - 1;
                st->state = 2;
            }
        } else {
            st->state = 3;
            st->timer = 0;
        }
        break;
    case 2:
        if (obj->def->range * *(f32 *)0x202E68 < dist) {
            st->state = 3;
            st->timer = 0;
            func_80109318(0x137, (s32)&obj->pos, 0);
        }
        break;
    case 3:
        if (obj->def->range * *(f32 *)0x202E6C < dist) {
            st->timer -= D_80052774;
            if (st->timer <= 0) {
                part->frame -= D_80052774;
                st->timer = anim->delay;
            }
            if (part->frame <= 0) {
                part->frame = 0;
                st->state = 0;
            }
        } else {
            st->state = 1;
            st->timer = 0;
        }
        break;
    }
}

