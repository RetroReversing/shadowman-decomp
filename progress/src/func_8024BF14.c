typedef struct { f32 x, y, z; } V;
typedef struct { s32 frame; u8 p[8]; s32 active; void *anim; } S;
typedef struct { u8 p[8]; s32 count; } A;
typedef struct { s32 a, timer; } D;
typedef struct { u8 p[0x24]; V pos; u8 q[0x38]; S *state; D *data; u8 r[0xc]; s16 delay; } O;
typedef struct { u8 p[8]; O *obj; u8 q[0xa]; s16 started; } Arg;
s32 playPositionalSound(s16, s32, s32);
u32 randomInt(void);
f32 func_802369D8(V *, V *);
void spawnSurfaceEffect(f32, void *, s32, s32);
extern u8 stepperSoundPos[];
void func_8024BF14(Arg *a) {
    O *o = a->obj;
    D *d = o->data;
    S *s = o->state;
    A *n = s->anim;
    if (d->timer) {
        s->active = 0;
        s->frame = 0;
        d->timer--;
    } else {
        s->active = 1;
        if (a->started == 0) {
            a->started = 1;
            s->frame = (s32)randomInt() % (s32)n->count;
        }
        if (func_802369D8((V *)stepperSoundPos, (V *)o) < *(f32 *)0x202EBC && (u32)(s->frame - 4) < 8) {
            s->frame = 12;
            spawnSurfaceEffect(*(f32 *)0x202EC0, o, 1, 0x16);
        }
        if (s->frame == 2) playPositionalSound(0x17E, (s32)&o->pos, 0);
        if (s->frame == 0x15) d->timer = o->delay;
    }
}

