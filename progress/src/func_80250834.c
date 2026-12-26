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
void func_80254840(Obj *, f32);
u8 func_802546D0(Obj *, f32);
void func_8025A340(Arg *);
void func_8026E4CC(Obj *, s32);
void playPositionalSound(s32, Vec *, s32);
extern char stepperSoundPos[];
extern f32 gFragVelocityScale;

#define RO(addr) (*(f32 *)(addr))

void func_80250834(Arg *arg0)
{
    Obj *obj = arg0->obj;
    State *s = obj->state;
    Child *c = obj->child;
    Anim *anim = c->anim;

    if (s->state >= 4 && s->state <= 6) {
        if (arg0->unk14 == 0xF1) {
            func_80254840(obj, 90000.0f);
        } else {
            func_80254840(obj, 40000.0f);
        }
    }
    switch (s->state) {
    case 0:
        func_8025A340(arg0);
        func_8023A0DC(obj->info->x, obj->info->y - obj->info->h, obj->info->z, &s->pos, obj->unk34);
        s->pos.x += obj->vel.x;
        s->pos.y += obj->vel.y;
        s->pos.z += obj->vel.z;
        s->a = obj->home;
        s->b = obj->home;
        s->a.y += (obj->info->h / 2) * RO(0x203204);
        s->down = (s->a.y - s->b.y) * RO(0x203208);
        s->up = (s->a.y - s->b.y) * RO(0x20320C);
        s->state = 1;
        if (c->frame == anim->count - 1) {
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
        if (c == NULL) {
            s->state = 3;
        } else if (c->frame == 0) {
            c->mode = 2;
        } else if (c->frame >= anim->count - 1) {
            s->state = 3;
        }
        break;
    case 3:
        if (func_802369D8(stepperSoundPos, &s->pos) < RO(0x203210)) {
            if (arg0->unk14 == 0xF1) {
                playPositionalSound(0x180, &obj->home, 0);
            }
            s->state = 4;
        }
        break;
    case 4:
        obj->home.y += s->down * gFragVelocityScale;
        if (s->a.y <= obj->home.y) {
            obj->home.y = s->a.y;
            s->state = 5;
        }
        break;
    case 5:
        if (RO(0x203214) < func_802369D8(stepperSoundPos, &s->pos)) {
            s->state = 6;
        }
        break;
    case 6:
        if (RO(0x203218) < func_802369D8(stepperSoundPos, &s->pos) && !func_802546D0(obj, 90000.0f)) {
            obj->home.y -= s->up * gFragVelocityScale;
            if (obj->home.y <= s->b.y) {
                if (arg0->unk14 == 0xF1) {
                    playPositionalSound(0x17F, &obj->home, 0);
                }
                obj->home.y = s->b.y;
                s->state = 3;
            }
        } else {
            s->state = 4;
        }
        break;
    }
    if (s->state < 1 || s->state > 3) {
        func_80254840(obj, 40000.0f);
    }
}
