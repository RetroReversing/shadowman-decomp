typedef struct { f32 x, y, z; } V3_D8FC;

typedef struct {
    s32 state;
    V3_D8FC vel;
    V3_D8FC dir;
    s32 timer;
} State_D8FC;

typedef struct {
    char pad0[0x18];
    V3_D8FC pos;
    char m24[0x48];
    State_D8FC *st;
    char pad70[0xA];
    s16 m7A;
    s16 m7C;
} Obj_D8FC;

typedef struct {
    char pad0[0xC];
    V3_D8FC v;
} Src_D8FC;

typedef struct {
    char pad0[0x8];
    Obj_D8FC *obj;
    Src_D8FC *src;
    char pad10[0x4];
    s16 m14;
} Arg_D8FC;

s32 playPositionalSound(s32, void *, s32);
s32 queuePointEffect(void *, s32, s32);
s32 setGameFlag(s32);
s32 gameFlagIsSet(s32);
extern s32 D_80052768;
extern s32 gFragTimeSteps[];
extern f32 gFragVelocityScale;

/* Moves a flying fragment: sets its launch direction from the source vector, accelerates it while in flight, then wraps its position inside the world bounds. */
void updateFragmentFlight(Arg_D8FC *arg0) {
    Obj_D8FC *obj = arg0->obj;
    Src_D8FC *src = arg0->src;
    State_D8FC *st = obj->st;
    f32 dirScale;
    f32 accel;
    f32 k_3;
    f32 boundX;
    f32 boundY;
    f32 boundZ;
    f32 scaledTime;
    f32 coord;
    s32 step;
    s32 stepCount;

    switch (st->state) {
    case 0:
        if (obj->m7C != 0) {
            dirScale = *(f32 *)0x203030;
            st->dir.x = -src->v.x * dirScale;
            st->dir.y = -src->v.y * dirScale;
            st->dir.z = -src->v.z * dirScale;
        } else {
            st->dir.x = src->v.x * *(f32 *)0x203034;
            st->dir.y = src->v.y * *(f32 *)0x203034;
            st->dir.z = src->v.z * *(f32 *)0x203034;
        }
        if (gameFlagIsSet(0x8F) == 0) {
            st->state = 1;
            obj->m7A = 0;
            break;
        }
        st->state = 3;
        st->vel = st->dir;
        goto sound;
    case 1:
        if (obj->m7A == 1) {
            st->state = 2;
            st->timer = 0;
            obj->m7A = 0;
            setGameFlag(0x8F);
        sound:
            if (arg0->m14 == 0x168) {
                if (D_80052768 >= 0x1F) {
                    playPositionalSound(0x1CB, &obj->m24, 0);
                }
                queuePointEffect(&obj->m24, 0x7F, 0x1CA);
                queuePointEffect(&obj->m24, 0x7F, -1);
            }
        }
        break;
    case 2:
        stepCount = gFragTimeSteps[1];
        step = 0;
        if (stepCount > 0) {
            s32 bound;
            s32 nextState = 3;
            k_3 = *(f32 *)0x203038;
            bound = stepCount;
            do {
                if (st->timer < 0x12C) {
                    st->timer++;
                } else {
                    st->state = nextState;
                }
                scaledTime = st->timer * k_3;
                st->vel.x = st->dir.x * scaledTime;
                st->vel.y = st->dir.y * scaledTime;
                st->vel.z = st->dir.z * scaledTime;
                obj->pos.x += st->vel.x;
                obj->pos.y += st->vel.y;
                obj->pos.z += st->vel.z;
            } while (++step < bound);
        }
        break;
    case 3:
        obj->pos.x += gFragVelocityScale * st->vel.x;
        obj->pos.y += gFragVelocityScale * st->vel.y;
        obj->pos.z += gFragVelocityScale * st->vel.z;
        break;
    }
    coord = obj->pos.x;
    boundX = *(f32 *)0x20303C;
    if (coord > boundX) {
        obj->pos.x = coord - boundX;
    } else if (coord < 0.0f) {
        obj->pos.x = coord + boundX;
    }
    coord = obj->pos.y;
    boundY = *(f32 *)0x203040;
    if (coord > boundY) {
        obj->pos.y = coord - boundY;
    } else if (coord < 0.0f) {
        obj->pos.y = coord + boundY;
    }
    coord = obj->pos.z;
    boundZ = *(f32 *)0x203044;
    if (coord > boundZ) {
        obj->pos.z = coord - boundZ;
    } else if (coord < 0.0f) {
        obj->pos.z = coord + boundZ;
    }
}
