typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 mode; s32 unk04; s32 direction; Vec origin; } State;
typedef struct {
    Vec pos;
    u8 unk0C[0x10];
    f32 yaw;
    u8 unk20[4];
    Vec anchor;
    u8 unk30[4];
    f32 basis[3][3];
    u8 unk58[0x14];
    State *state;
} Actor;
typedef struct { u8 unk00[8]; Actor *actor; } Object;
typedef struct { u8 unk00[0x160]; s32 active; u8 unk164[0x12]; s16 enabled, index; } Control;
typedef struct { s32 id; Actor *actor; s32 unk08; } Entry;
typedef struct { u8 unk00[0x1C]; f32 yaw; u8 unk20[4]; Vec pos; } Camera;
typedef struct { u8 unk00[4]; s16 anim; } Animation;

extern Control D_80044EB0;
extern Entry D_8005EA80[];
extern s32 D_80030E54, D_80061A10;
extern Animation D_80075518;
extern Camera D_80075568;
extern u8 D_8007558C[];
extern Vec D_8007BE08;

f32 sqrtf(f32, f32);
void func_80109DB4(s32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80267F78(f32, void *, s32, s32);
void func_802A52E4(s32, s32);
void func_802C0C1C(s32);

#define FLOAT_AT(addr) (*(f32 *)(addr))

void func_8024CC4C(Object *obj) {
    Vec offset, result;
    volatile struct {
        f32 unk38, angle;
        f32 unk40[2];
        f32 dx, unk4C, dz, unk54;
    } scratch;
    Actor *actor = obj->actor;
    State *state = actor->state;
    Control *control;
    Entry *entries;
    s32 id;
    Entry *entry;
    Actor *selected;
    Camera *cam;
    f32 x, y, z, zAngle, dist, turn, diff;
    s32 intDiff;
    f32 step;
    s32 direction;
    f32 (*basis)[3];
    f32 oy, oz, newX, newY, newZ, deltaZ;
    Vec *delta;
    Animation *anim;
    u8 *arg;

    if (state->mode != 0)
        return;
    control = &D_80044EB0;
    if (!control->active || !control->enabled)
        return;
    entries = D_8005EA80;
    entry = entries + control->index;
    id = entry->id;
    selected = entry->actor;
    D_80061A10 = id;
    if (selected != actor)
        return;

    if (D_80030E54 & 1) {
        cam = &D_80075568;
        x = actor->pos.x - cam->pos.x;
        y = actor->pos.y - cam->pos.y;
        z = actor->pos.z - cam->pos.z;
        scratch.dx = x;
        zAngle = actor->pos.z - cam->pos.z;
        scratch.dz = zAngle;
        dist = ((x * x) + y * y) + z * z;
        {
            f32 a = sqrtf(x, zAngle) * FLOAT_AT(0x202F9C);
            turn = FLOAT_AT(0x202FA0);
            diff = __builtin_fabsf(cam->yaw - a);
            scratch.angle = a;
            if (turn < diff)
                diff -= turn;
        }
        if (!(diff < FLOAT_AT(0x202FA4) || FLOAT_AT(0x202FA8) < diff))
            return;
        if (!(dist < FLOAT_AT(0x202FAC)))
            return;

        func_802C0C1C(1);
        func_802A52E4(1, 9);
        func_802A52E4(1, 0xD);
        intDiff = (s32)(cam->yaw - actor->yaw);
        if (intDiff < 0)
            intDiff = -intDiff;
        diff = (f32)intDiff;
        if (turn <= diff) {
            do {
                diff -= turn;
            } while (turn <= diff);
        }
        if (diff < 0.0f) {
            f32 fullTurn = FLOAT_AT(0x202FB0);
            loop_1: {
                diff += fullTurn;
            } if (diff < 0.0f) { goto loop_1; }
        }

        if (diff < FLOAT_AT(0x202FB4) && FLOAT_AT(0x202FB8) < diff) {
            state->mode = 2;
            state->origin = actor->anchor;
            cam = &D_80075568;
            func_8023DF7C(cam, &D_80075518, 0x50, 0xA, 0, 2);
            cam->yaw = actor->yaw - FLOAT_AT(0x202FBC);
            do
            {
              step = FLOAT_AT(0x202FC0);
            }
            while (0);
            direction = 1;
        } else if (diff < FLOAT_AT(0x202FC4) || FLOAT_AT(0x202FC8) < diff) {
            state->mode = 2;
            state->origin = actor->anchor;
            cam = &D_80075568;
            func_8023DF7C(cam, &D_80075518, 0x50, 0xA, 0, 2);
            cam->yaw = actor->yaw;
            do
            {
              step = FLOAT_AT(0x202FCC);
            }
            while (0);
            direction = -1;
        } else {
            return;
        }

        state->direction = direction;
        basis = actor->basis;
        offset.x = 0.0f;
        offset.y = 0.0f;
        offset.z = step;
        {
            Vec *offsetPtr = &offset;
            oy = offsetPtr->y;
            oz = offsetPtr->z;
        }
        result.x = oy * basis[0][1] + oz * basis[0][2];
        result.y = oy * basis[1][1] + oz * basis[1][2];
        result.z = oz * basis[2][2] + oy * basis[2][1];
        result.x += actor->pos.x;
        result.y += actor->pos.y;
        result.z += actor->pos.z;
        oy = result.x - cam->pos.x;
        newY = result.y - cam->pos.y;
        delta = &D_8007BE08;
        delta->x = oy;
        deltaZ = result.z - cam->pos.z;
        delta->y = newY;
        cam->pos = result;
        delta->z = deltaZ;
    } else {
        anim = &D_80075518;
        if (anim->anim != 0x90) {
            func_80109DB4(0);
            arg = D_8007558C;
            func_80267F78(FLOAT_AT(0x202FD0), arg, 3, 0);
            func_8023DF7C(arg - 0x24, anim, 0x90, 0xA, 0, 2);
        }
    }
}
