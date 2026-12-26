typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad0[0x40]; f32 (*matrices)[16]; } Skeleton;
typedef struct { u8 pad0[0x40]; u8 owner; u8 pad41[0xCB]; Skeleton *skeleton; } Actor;
typedef struct { u8 pad0[0xC]; Vec dir; s32 bone; f32 angle; s32 weapon; f32 speed; s32 effect; f32 m2C, m30, m34; } Muzzle;
typedef struct { u8 pad0[0xC]; Vec dir; u8 pad18[0xC]; Vec pos; } Player;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x20]; } Weapon;

f64 func_8011B910(f64);
void vecNormalize(Vec *);
void transformPointByMatrix(Skeleton *, s32, Muzzle *, Vec *);
void func_802A1A98(Vec *, Vec *, Vec *, s32, f32, f32, u32);
void spawnEffectNode(Vec *, Vec *, Weapon *, s32, s32, s32);
extern Weapon D_2177EC[];
extern Camera *gPlayerMotion;
extern Player effectTarget;
extern Actor *gPlayerActor;

static inline void rotate(f32 *out, f32 *in, f32 *m) {
    f32 x = in[0], y = in[1], z = in[2];
    out[0] = x * m[0] + y * m[1] + z * m[2];
    out[1] = x * m[3] + y * m[4] + z * m[5];
    out[2] = x * m[6] + y * m[7] + z * m[8];
}

void fireMuzzleAtTarget(Muzzle *muzzle, Vec *target) {
    Vec pos;
    Vec dir;
    Vec spin;
    Vec delta;
    f32 limit;

    transformPointByMatrix(gPlayerActor->skeleton, muzzle->bone, muzzle, &pos);
    rotate(&dir.x, &muzzle->dir.x, gPlayerActor->skeleton->matrices[muzzle->bone]);
    delta.x = target->x - pos.x;
    delta.y = target->y - pos.y;
    delta.z = target->z - pos.z;
    vecNormalize(&delta);
    limit = func_8011B910(muzzle->angle * 0.017453294f);
    spin.x = 0.0f;
    spin.y = muzzle->speed;
    spin.z = 0.0f;
    if (muzzle->effect != -1) {
        func_802A1A98(&pos, &dir, &spin, muzzle->effect, muzzle->m2C, muzzle->m30, muzzle->m34);
    }
    if (fabs(delta.x * dir.x + delta.y * dir.y + delta.z * dir.z) >= limit) {
        delta.x = effectTarget.pos.x - gPlayerMotion->pos.x;
        delta.y = effectTarget.pos.y - (gPlayerMotion->pos.y + 100.0f);
        delta.z = effectTarget.pos.z - gPlayerMotion->pos.z;
        delta.x += effectTarget.dir.x * 20.0f;
        delta.y += effectTarget.dir.y * 20.0f;
        delta.z += effectTarget.dir.z * 20.0f;
        spawnEffectNode(&pos, &delta, &D_2177EC[muzzle->weapon], 0, 1, gPlayerActor->owner);
    } else {
        dir.x = effectTarget.pos.x - gPlayerMotion->pos.x;
        dir.y = effectTarget.pos.y - (gPlayerMotion->pos.y + 100.0f);
        dir.z = effectTarget.pos.z - gPlayerMotion->pos.z;
        dir.x += effectTarget.dir.x * 20.0f;
        dir.y += effectTarget.dir.y * 20.0f;
        dir.z += effectTarget.dir.z * 20.0f;
        spawnEffectNode(&pos, &dir, &D_2177EC[muzzle->weapon], 0, 1, gPlayerActor->owner);
    }
}
