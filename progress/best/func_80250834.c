typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 p0[0xC]; s16 x, y, z; u16 h; } Info;
typedef struct { u8 p0[8]; s32 count; } Anim;
typedef struct { s32 frame; u8 p4[8]; s32 mode; Anim *anim; } Child;
typedef struct { s32 state; Vec pos; Vec a; Vec b; s32 down; s32 up; } State;
typedef struct {
    u8 p0[0x24];
    Vec home;
    u8 p30[4];
    u8 unk34[0x24];
    Vec vel;
    Info *info;
    Child *child;
    State *state;
    u8 p70[0xA];
    s16 unk7A;
} Obj;
typedef struct { u8 p0[8]; Obj *obj; u8 pC[8]; s16 unk14; } Arg;

void func_8023A0DC(f32, f32, f32, Vec *, void *);
f32 func_802369D8(void *, Vec *);
s32 func_80254840(void *, f32);
s32 func_802546D0(void *, f32);
void func_8025A340(void *);
void func_8026E4CC(void *, s32);
s32 func_80109318(s16, s32, s32);
extern char D_8007558C[];
extern f32 D_80074BC0;

void func_80250834(Arg *arg0)
{
    Obj *obj = arg0->obj;
    State *s = obj->state;
    Child *c = obj->child;
    struct { s32 count; } *anim = c->anim;
    f32 f;

    if (s->state >= 4 && s->state <= 6) {
        if (arg0->unk14 == 0xF1) {
            func_80254840(obj, 92000.0f);
        } else {
            func_80254840(obj, 40000.0f);
        }
    }
    switch ((u32)s->state) {
    case 0:
        func_8025A340(arg0);
        func_8023A0DC(obj->info->x, obj->info->y - obj->info->h, obj->info->z, &s->pos, obj->unk34);
        s->pos.x += obj->vel.x;
        s->pos.y += obj->vel.y;
        s->pos.z += obj->vel.z;
        s->a = obj->home;
        s->b = obj->home;
        s->a.y += (obj->info->h / 2) * *(f32 *)0x203204;
        s->down = (s->a.y - s->b.y) * *(f32 *)0x203208;
        s->up = *(f32 *)0x20320C * (s->a.y - s->b.y);
        s->state = 1;
        if (obj->child->frame == obj->child->anim->count - 1) {
            s->state = 3;
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            func_8026E4CC(obj, 0x7F);
            s->state = 2;
        }
        break;
    case 2:
        c = obj->child;
        if (c != 0) {
            if (c->frame == 0) {
                c->mode = 2;
            } else if (c->frame >= c->anim->count - 1) {
                s->state = 3;
            }
        } else {
            s->state = 3;
        }
        break;
    case 3:
        if (func_802369D8(D_8007558C, &s->pos) < *(f32 *)0x203210) {
            if (arg0->unk14 == 0xF1) {
                func_80109318(0x180, (s32)&obj->home, 0);
            }
            s->state = 4;
        }
        break;
    case 4:
        obj->home.y += s->down * D_80074BC0;
        if (s->a.y <= obj->home.y) {
            obj->home.y = s->a.y;
            s->state = 5;
        }
        break;
    case 5:
        if (func_802369D8(D_8007558C, &s->pos) > *(f32 *)0x203214) {
            s->state = 6;
        }
        break;
    case 6:
        if (func_802369D8(D_8007558C, &s->pos) > *(f32 *)0x203218) {
            if (func_802546D0(obj, 92000.0f) != 0) {
                s->state = 4;
            } else {
                obj->home.y -= s->up * D_80074BC0;
                if (obj->home.y <= s->b.y) {
                    if (arg0->unk14 == 0xF1) {
                        func_80109318(0x17F, (s32)&obj->home, 0);
                    }
                    obj->home.y = s->b.y;
                    s->state = 3;
                }
            }
        }
        break;
    }
    if (s->state >= 1 && s->state <= 3) {
        func_80254840(obj, 40000.0f);
    }
}
