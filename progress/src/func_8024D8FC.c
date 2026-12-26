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
s32 func_80109918(void *, s32, s32);
s32 func_8026E26C(s32);
s32 gameFlagIsSet(s32);
extern s32 D_80052768;
extern s32 gFragTimeSteps[];
extern f32 gFragVelocityScale;

void func_8024D8FC(Arg_D8FC *arg0) {
    Obj_D8FC *obj = arg0->obj;
    Src_D8FC *src = arg0->src;
    State_D8FC *st = obj->st;
    f32 k_1;
    f32 k_2;
    f32 k_3;
    f32 k_4;
    f32 k_5;
    f32 k_6;
    f32 t;
    f32 v;
    s32 i;
    s32 n;

    switch (st->state) {
    case 0:
        if (obj->m7C != 0) {
            k_1 = *(f32 *)0x203030;
            st->dir.x = -src->v.x * k_1;
            st->dir.y = -src->v.y * k_1;
            st->dir.z = -src->v.z * k_1;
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
            func_8026E26C(0x8F);
        sound:
            if (arg0->m14 == 0x168) {
                if (D_80052768 >= 0x1F) {
                    playPositionalSound(0x1CB, &obj->m24, 0);
                }
                func_80109918(&obj->m24, 0x7F, 0x1CA);
                func_80109918(&obj->m24, 0x7F, -1);
            }
        }
        break;
    case 2:
        n = gFragTimeSteps[1];
        i = 0;
        if (n > 0) {
            s32 bound;
            s32 nextState = 3;
            k_3 = *(f32 *)0x203038;
            bound = n;
            do {
                if (st->timer < 0x12C) {
                    st->timer++;
                } else {
                    st->state = nextState;
                }
                t = st->timer * k_3;
                st->vel.x = st->dir.x * t;
                st->vel.y = st->dir.y * t;
                st->vel.z = st->dir.z * t;
                obj->pos.x += st->vel.x;
                obj->pos.y += st->vel.y;
                obj->pos.z += st->vel.z;
            } while (++i < bound);
        }
        break;
    case 3:
        obj->pos.x += gFragVelocityScale * st->vel.x;
        obj->pos.y += gFragVelocityScale * st->vel.y;
        obj->pos.z += gFragVelocityScale * st->vel.z;
        break;
    }
    v = obj->pos.x;
    k_4 = *(f32 *)0x20303C;
    if (v > k_4) {
        obj->pos.x = v - k_4;
    } else if (v < 0.0f) {
        obj->pos.x = v + k_4;
    }
    v = obj->pos.y;
    k_5 = *(f32 *)0x203040;
    if (v > k_5) {
        obj->pos.y = v - k_5;
    } else if (v < 0.0f) {
        obj->pos.y = v + k_5;
    }
    v = obj->pos.z;
    k_6 = *(f32 *)0x203044;
    if (v > k_6) {
        obj->pos.z = v - k_6;
    } else if (v < 0.0f) {
        obj->pos.z = v + k_6;
    }
}

