typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[3][3]; } M3;
typedef struct { u8 pad0[0x24]; V3 pos; f32 padf; M3 mat; u8 pad1[0x6C-0x58]; s32 *p6c; } E;
typedef struct { u8 pad0[8]; E *e; } O;
typedef struct { s32 type; f32 val; u8 neg; } P;
extern s32 sweepDrawGroup;
void startTargetSpin(V3 *, V3 *);

/* For a type-2 target parameter, builds a spin vector from its value and starts a target spin when no sweep group is active. */
void updateTargetSpinParam(O *owner) {
    V3 spin;
    V3 rotated;
    E *entity = owner->e;
    P *param = (P *)entity->p6c;
    if (param->type == 2) {
        f32 speed;
        spin.x = 0;
        speed = param->val;
        if (param->neg == 0) speed = -speed;
        spin.y = speed;
        spin.z = 0;
        {
            f32 *a = (f32 *)&spin;
            f32 *m = (f32 *)&entity->mat;
            rotated.x = a[1] * m[1] + a[2] * m[2];
            rotated.y = a[1] * m[4] + a[2] * m[5];
            rotated.z = a[1] * m[7] + a[2] * m[8];
        }
        if (sweepDrawGroup == 0) startTargetSpin(&spin, &entity->pos);
    }
}
