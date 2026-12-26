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

/* Updates a sliding door: pushes nearby objects while it moves, runs its extend and retract states along the offset direction, and waits for the activation flag. */ void updateSlidingDoorState(Arg *args) {
    Obj *obj = args->obj;
    State *doorState = obj->unk6C;
    Info *info = args->info;
    Vec v;
    Vec out;

    if ((u32)(doorState->state - 1) >= 2) {
        pushNearbyObjects(obj, 40000.0f);
    }
    switch (doorState->state) {
        case 0:
            {
                s32 next = 1;
                if (!obj->unk7A) {
                    next = 2;
                }
                doorState->state = next;
            }
            obj->unk7A = 0;
            break;
        case 1:
            if (obj->unk7A == 1) {
                doorState->state = 2;
            }
            break;
        case 5:
            if (*(f32 *)0x2032C8 < vecDistance(stepperSoundPos, &obj->pos)) {
                doorState->state = 4;
            }
            break;
        case 4:
            doorState->t -= gFragVelocityScale * *(f32 *)0x2032CC;
            if (doorState->t <= 0.0f) {
                doorState->t = 0.0f;
                doorState->state = 2;
                obj->pos = doorState->pos;
                break;
            }
            v.x = doorState->t * info->off.x;
            v.y = doorState->t * info->off.y;
            v.z = doorState->t * info->off.z;
            rotate(&out, &v, obj->m);
            obj->pos.x = doorState->pos.x + out.x;
            obj->pos.y = doorState->pos.y + out.y;
            obj->pos.z = doorState->pos.z + out.z;
            break;
        case 3:
            doorState->t += gFragVelocityScale * *(f32 *)0x2032D0;
            if (*(f32 *)0x2032D4 <= doorState->t) {
                doorState->t = *(f32 *)0x2032D4;
                doorState->state = 5;
            }
            v.x = doorState->t * info->off.x;
            v.y = doorState->t * info->off.y;
            v.z = doorState->t * info->off.z;
            rotate(&out, &v, obj->m);
            obj->pos.x = doorState->pos.x + out.x;
            obj->pos.y = doorState->pos.y + out.y;
            obj->pos.z = doorState->pos.z + out.z;
            break;
        case 2:
            break;
    }
}
