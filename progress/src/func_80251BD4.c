typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad0[0x24]; Vec pos; u8 pad30[4]; f32 m[3][3]; u8 pad58[0x14]; void *unk6C; u8 pad70[0xA]; s16 unk7A; } Obj;
typedef struct { s32 state; u8 pad4[8]; Vec pos; f32 t; } State;
typedef struct { u8 pad0[0xC]; Vec off; } Info;
typedef struct { u8 pad0[8]; Obj *obj; Info *info; } Arg;
extern void pushNearbyObjects(Obj *, f32);
extern f32 vecDistance(void *, Vec *);
extern f32 gFragVelocityScale;
extern u8 stepperSoundPos[];

static __inline__ void rotate(Vec *out, Vec *in, f32 (*m)[3]) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

void func_80251BD4(Arg *a0) {
    Obj *obj = a0->obj;
    State *s = obj->unk6C;
    Info *info = a0->info;
    Vec v;
    Vec out;

    if ((u32)(s->state - 1) >= 2) {
        pushNearbyObjects(obj, 40000.0f);
    }
    switch (s->state) {
        case 0:
            {
                s32 next = 1;
                if (!obj->unk7A) {
                    next = 2;
                }
                s->state = next;
            }
            obj->unk7A = 0;
            break;
        case 1:
            if (obj->unk7A == 1) {
                s->state = 2;
            }
            break;
        case 5:
            if (*(f32 *)0x2032C8 < vecDistance(stepperSoundPos, &obj->pos)) {
                s->state = 4;
            }
            break;
        case 4:
            s->t -= gFragVelocityScale * *(f32 *)0x2032CC;
            if (s->t <= 0.0f) {
                s->t = 0.0f;
                s->state = 2;
                obj->pos = s->pos;
                break;
            }
            v.x = s->t * info->off.x;
            v.y = s->t * info->off.y;
            v.z = s->t * info->off.z;
            rotate(&out, &v, obj->m);
            obj->pos.x = s->pos.x + out.x;
            obj->pos.y = s->pos.y + out.y;
            obj->pos.z = s->pos.z + out.z;
            break;
        case 3:
            s->t += gFragVelocityScale * *(f32 *)0x2032D0;
            if (*(f32 *)0x2032D4 <= s->t) {
                s->t = *(f32 *)0x2032D4;
                s->state = 5;
            }
            v.x = s->t * info->off.x;
            v.y = s->t * info->off.y;
            v.z = s->t * info->off.z;
            rotate(&out, &v, obj->m);
            obj->pos.x = s->pos.x + out.x;
            obj->pos.y = s->pos.y + out.y;
            obj->pos.z = s->pos.z + out.z;
            break;
        case 2:
            break;
    }
}
