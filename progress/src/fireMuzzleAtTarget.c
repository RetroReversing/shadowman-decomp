typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad0[0x40]; f32 (*matrices)[16]; } Skeleton;
typedef struct { u8 pad0[0x40]; u8 owner; u8 pad41[0xCB]; Skeleton *skeleton; } Actor;
typedef struct { u8 pad0[0xC]; Vec dir; s32 bone; f32 angle; s32 weapon; f32 speed; s32 effect; f32 m2C, m30, m34; } Muzzle;
typedef struct { u8 pad0[0xC]; Vec dir; u8 pad18[0xC]; Vec pos; } Player;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x20]; } Weapon;

f64 approxCos(f64);
void vecNormalize(Vec *);
void transformPointByMatrix(Skeleton *, s32, Muzzle *, Vec *);
void spawnParticleEffect(Vec *, Vec *, Vec *, s32, f32, f32, u32);
void spawnEffectNode(Vec *, Vec *, Weapon *, s32, s32, s32);
extern Weapon D_2177EC[];
extern Camera *gPlayerMotion;
extern Player levelTarget;
extern Actor *gPlayerActor;

static inline void rotate(f32 *out, f32 *in, f32 *m) {
    f32 x = in[0], y = in[1], z = in[2];
    out[0] = x * m[0] + y * m[1] + z * m[2];
    out[1] = x * m[3] + y * m[4] + z * m[5];
    out[2] = x * m[6] + y * m[7] + z * m[8];
}

/* Fires a muzzle shot: spawns the muzzle effect, then launches a shot at the target when the muzzle is aimed within its cone, or at the player's aim point otherwise. */
void fireMuzzleAtTarget(Muzzle *muzzle, Vec *target) {
    Vec muzzlePos;
    Vec muzzleDir;
    Vec spinVel;
    Vec aimDelta;
    f32 coneCos;

    transformPointByMatrix(gPlayerActor->skeleton, muzzle->bone, muzzle, &muzzlePos);
    rotate(&muzzleDir.x, &muzzle->dir.x, gPlayerActor->skeleton->matrices[muzzle->bone]);
    aimDelta.x = target->x - muzzlePos.x;
    aimDelta.y = target->y - muzzlePos.y;
    aimDelta.z = target->z - muzzlePos.z;
    vecNormalize(&aimDelta);
    coneCos = approxCos(muzzle->angle * 0.017453294f);
    spinVel.x = 0.0f;
    spinVel.y = muzzle->speed;
    spinVel.z = 0.0f;
    if (muzzle->effect != -1) {
        spawnParticleEffect(&muzzlePos, &muzzleDir, &spinVel, muzzle->effect, muzzle->m2C, muzzle->m30, muzzle->m34);
    }
    if (fabs(aimDelta.x * muzzleDir.x + aimDelta.y * muzzleDir.y + aimDelta.z * muzzleDir.z) >= coneCos) {
        aimDelta.x = levelTarget.pos.x - gPlayerMotion->pos.x;
        aimDelta.y = levelTarget.pos.y - (gPlayerMotion->pos.y + 100.0f);
        aimDelta.z = levelTarget.pos.z - gPlayerMotion->pos.z;
        aimDelta.x += levelTarget.dir.x * 20.0f;
        aimDelta.y += levelTarget.dir.y * 20.0f;
        aimDelta.z += levelTarget.dir.z * 20.0f;
        spawnEffectNode(&muzzlePos, &aimDelta, &D_2177EC[muzzle->weapon], 0, 1, gPlayerActor->owner);
    } else {
        muzzleDir.x = levelTarget.pos.x - gPlayerMotion->pos.x;
        muzzleDir.y = levelTarget.pos.y - (gPlayerMotion->pos.y + 100.0f);
        muzzleDir.z = levelTarget.pos.z - gPlayerMotion->pos.z;
        muzzleDir.x += levelTarget.dir.x * 20.0f;
        muzzleDir.y += levelTarget.dir.y * 20.0f;
        muzzleDir.z += levelTarget.dir.z * 20.0f;
        spawnEffectNode(&muzzlePos, &muzzleDir, &D_2177EC[muzzle->weapon], 0, 1, gPlayerActor->owner);
    }
}
