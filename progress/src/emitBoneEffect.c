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
f64 approxCos(f64);
void vecNormalize(Vec3 *);
void transformPointByMatrix(Model *, s32, Vec3 *, Vec3 *);
void spawnParticleEffect(Vec3 *, Vec3 *, Vec3 *, s32, f32, f32, u32);
void spawnEffectNode(Vec3 *, Vec3 *, void *, s32, s32, s32);
extern u8 D_2177EC[][0x20];
extern Player *gPlayerActor;

/* Spawns an effect node at an emitter's bone: it aims at the target when the target lies inside the emitter cone, otherwise along the bone direction, then adds the trail effect if one is set. */
void emitBoneEffect(Emitter *emitter, Vec3 *target) {
    Vec3 pos;
    Vec3 axis;
    Vec3 vel;
    Vec3 toTarget;
    Vec3 *dirIn;
    f32 (*boneMtx)[3];
    f32 dirX, dirY, dirZ, m00, m01, m02, xTerm, unusedY, unusedZ;

    transformPointByMatrix(gPlayerActor->model, emitter->bone, &emitter->pos, &pos);
    dirIn = &emitter->dir;
    boneMtx = ((Bone *)(emitter->bone * sizeof(Bone) + (s32)gPlayerActor->model->bones))->m;
    dirX = dirIn->x;
    dirY = dirIn->y;
    dirZ = dirIn->z;
    m00 = boneMtx[0][0]; m01 = boneMtx[0][1]; m02 = boneMtx[0][2]; xTerm = dirX * m00; axis.y = dirX * boneMtx[1][0] + dirY * boneMtx[1][1] + dirZ * boneMtx[1][2]; axis.z = dirX * boneMtx[2][0] + dirY * boneMtx[2][1] + dirZ * boneMtx[2][2];
    toTarget.x = target->x - pos.x;
    toTarget.y = target->y - pos.y;
    toTarget.z = target->z - pos.z;
    axis.x = xTerm + dirY * m01 + dirZ * m02;
    vecNormalize(&toTarget);
    if ((f32)approxCos(emitter->angle * 0.017453294f) <= fabs(toTarget.x * axis.x + toTarget.y * axis.y + toTarget.z * axis.z)) {
        spawnEffectNode(&pos, &toTarget, D_2177EC[emitter->type], 0, 1, gPlayerActor->unk40);
    } else {
        spawnEffectNode(&pos, &axis, D_2177EC[emitter->type], 0, 1, gPlayerActor->unk40);
    }
    vel.x = 0.0f;
    vel.y = emitter->len;
    vel.z = 0.0f;
    if (emitter->fx != -1) {
        spawnParticleEffect(&pos, &axis, &vel, emitter->fx, emitter->a, emitter->b, (u32)emitter->life);
    }
}
