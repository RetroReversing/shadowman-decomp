typedef struct { f32 x, y, z; } Vec8024F920;
typedef struct { u8 pad0[0x12]; u16 unk12; } Info8024F920;
typedef struct { s32 state; u8 pad4[0x18]; s32 timer; s32 limit; } St8024F920;
typedef struct { u8 pad0[0x24]; Vec8024F920 pos; u8 pad30[4]; u8 mtx[0x30]; Info8024F920 *info; u8 pad68[4]; St8024F920 *st; } Obj8024F920;
typedef struct { u8 pad0[8]; Obj8024F920 *obj; } Arg8024F920;
s32 pushNearbyObjects(void *, f32);
s32 gameFlagIsSet(s32);
f32 vecDistance(void *, void *);
s32 playPositionalSound(s16, s32, s32);
void mtxMulPoint(f32, f32, f32, void *, void *);
extern u8 stepperSoundPos[];

/* Runs the stepped platform state machine: waits for its trigger flag and for the player to reach it, then slides it out to its limit and back. */ void updateSteppedPlatform(Arg8024F920 *arg0) {
    Obj8024F920 *obj = arg0->obj;
    St8024F920 *st = obj->st;
    Vec8024F920 v;
    s32 moveStep;

    if (st->state != 1 && st->state != 3) {
        pushNearbyObjects(obj, 40000.0f);
    }
    switch ((u32)st->state) {
    case 0:
        st->limit = obj->info->unk12 * *(f32 *)0x20312C;
        st->timer = 0;
        st->state = 1;
        break;
    case 1:
        if (gameFlagIsSet(0x9B)) {
            st->state = 3;
        }
        break;
    case 3:
        if (vecDistance(stepperSoundPos, &obj->pos) < *(f32 *)0x203130) {
            st->timer = 0;
            st->state = 4;
            playPositionalSound(0x1C4, (s32)&obj->pos, 0);
        }
        break;
    case 4:
        moveStep = -(gFragVelocityScale * *(f32 *)0x203134);
        st->timer -= moveStep;
        if (st->timer >= st->limit) {
            moveStep += st->timer - st->limit;
            st->timer = st->limit;
            st->state = 5;
        }
        mtxMulPoint((f32)moveStep, 0.0f, 0.0f, &v, obj->mtx);
        obj->pos.x += v.x;
        obj->pos.y += v.y;
        obj->pos.z += v.z;
        break;
    case 5:
        if (*(f32 *)0x203138 < vecDistance(stepperSoundPos, &obj->pos)) {
            st->timer = 0;
            st->state = 6;
            playPositionalSound(0x1C3, (s32)&obj->pos, 0);
        }
        break;
    case 6:
        moveStep = -(gFragVelocityScale * 2.0f);
        st->timer -= moveStep;
        if (st->timer >= st->limit) {
            moveStep += st->timer - st->limit;
            st->timer = st->limit;
            st->state = 3;
        }
        mtxMulPoint((f32)-moveStep, 0.0f, 0.0f, &v, obj->mtx);
        obj->pos.x += v.x;
        obj->pos.y += v.y;
        obj->pos.z += v.z;
        break;
    }
}
