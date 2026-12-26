typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    Vec3 pos;
    Vec3 dir;
    s32 bone;
    f32 angle;
    s32 type;
    f32 len;
    s32 fx;
    f32 a;
    f32 b;
    f32 life;
} Emitter;
typedef struct { f32 m[3][3]; u8 pad24[0x1C]; } Bone;
typedef struct { u8 pad0[0x40]; Bone *bones; } Model;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[0xCB]; Model *model; } Player;
f64 func_8011B910(f64);
void vecNormalize(Vec3 *);
void transformPointByMatrix(Model *, s32, Vec3 *, Vec3 *);
void func_802A1A98(Vec3 *, Vec3 *, Vec3 *, s32, f32, f32, u32);
void spawnEffectNode(Vec3 *, Vec3 *, void *, s32, s32, s32);
extern u8 D_2177EC[][0x20];
extern Player *gPlayerActor;

void emitBoneEffect(Emitter *e, Vec3 *target) {
    Vec3 pos;
    Vec3 axis;
    Vec3 vel;
    Vec3 d;
    Vec3 *in;
    f32 (*m)[3];
    f32 x, y, z, a, b, c, p, oy, oz;

    transformPointByMatrix(gPlayerActor->model, e->bone, &e->pos, &pos);
    in = &e->dir;
    m = ((Bone *)(e->bone * sizeof(Bone) + (s32)gPlayerActor->model->bones))->m;
    x = in->x;
    y = in->y;
    z = in->z;
    a = m[0][0]; b = m[0][1]; c = m[0][2];p = x * a; axis.y = x * m[1][0] + y * m[1][1] + z * m[1][2]; axis.z = x * m[2][0] + y * m[2][1] + z * m[2][2];
    d.x = target->x - pos.x;
    d.y = target->y - pos.y;
    d.z = target->z - pos.z;
    axis.x = p + y * b + z * c;
    vecNormalize(&d);
    if ((f32)func_8011B910(e->angle * 0.017453294f) <= fabs(d.x * axis.x + d.y * axis.y + d.z * axis.z)) {
        spawnEffectNode(&pos, &d, D_2177EC[e->type], 0, 1, gPlayerActor->unk40);
    } else {
        spawnEffectNode(&pos, &axis, D_2177EC[e->type], 0, 1, gPlayerActor->unk40);
    }
    vel.x = 0.0f;
    vel.y = e->len;
    vel.z = 0.0f;
    if (e->fx != -1) {
        func_802A1A98(&pos, &axis, &vel, e->fx, e->a, e->b, (u32)e->life);
    }
}
