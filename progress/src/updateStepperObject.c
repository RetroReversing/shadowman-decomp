typedef struct { f32 x, y, z; } Vec8024FB70;
typedef struct { u8 pad0[0x12]; u16 unk12; } Info8024FB70;
typedef struct { s32 state; u8 pad4[0x18]; s32 timer; s32 limit; } St8024FB70;
typedef struct { u8 pad0[0x24]; Vec8024FB70 pos; u8 pad30[4]; u8 mtx[0x30]; Info8024FB70 *info; u8 pad68[4]; St8024FB70 *st; } Obj8024FB70;
typedef struct { u8 pad0[8]; Obj8024FB70 *obj; } Arg8024FB70;
s32 pushNearbyObjects(void *, f32);
s32 gameFlagIsSet(s32);
f32 vecDistance(void *, void *);
s32 playPositionalSound(s16, s32, s32);
void mtxMulPoint(f32, f32, f32, void *, void *);
extern u8 stepperSoundPos[];

/* Runs a stepper object's state machine: waits for game flag 0x9C, then moves it along its path toward the limit while the player is near, playing a sound on each move. */
void updateStepperObject(Arg8024FB70 *ctx) {
    Obj8024FB70 *obj = ctx->obj;
    St8024FB70 *st = obj->st;
    Vec8024FB70 v;
    s32 step;

    if (st->state != 1 && st->state != 3) {
        pushNearbyObjects(obj, 40000.0f);
    }
    switch ((u32)st->state) {
    case 0:
        st->limit = obj->info->unk12;
        st->timer = 0;
        st->state = 1;
        break;
    case 1:
        if (gameFlagIsSet(0x9C)) {
            st->state = 3;
        }
        break;
    case 3:
        if (vecDistance(stepperSoundPos, &obj->pos) < *(f32 *)0x20315C) {
            st->timer = 0;
            st->state = 4;
            playPositionalSound(0x1C4, (s32)&obj->pos, 0);
        }
        break;
    case 4:
        step = -(gFragVelocityScale * *(f32 *)0x203160);
        st->timer -= step;
        if (st->timer >= st->limit) {
            step += st->timer - st->limit;
            st->timer = st->limit;
            st->state = 5;
        }
        mtxMulPoint(0.0f, 0.0f, (f32)step, &v, obj->mtx);
        obj->pos.x += v.x;
        obj->pos.y += v.y;
        obj->pos.z += v.z;
        break;
    case 5:
        if (*(f32 *)0x203164 < vecDistance(stepperSoundPos, &obj->pos)) {
            st->timer = 0;
            st->state = 6;
        }
        break;
    case 6:
        step = -(gFragVelocityScale * 2.0f);
        st->timer -= step;
        if (st->timer >= st->limit) {
            step += st->timer - st->limit;
            st->timer = st->limit;
            st->state = 3;
            playPositionalSound(0x1C3, (s32)&obj->pos, 0);
        }
        mtxMulPoint(0.0f, 0.0f, (f32)-step, &v, obj->mtx);
        obj->pos.x += v.x;
        obj->pos.y += v.y;
        obj->pos.z += v.z;
        break;
    }
}
