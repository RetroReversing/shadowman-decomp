typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x1C]; f32 speedScale; } ProjectileInfo;
typedef struct { u8 pad[8]; ProjectileInfo *info; u8 pad2[0x14]; } ProjectileType;
typedef struct { u8 pad[0x50]; u8 flags; u8 pad51; s16 id; Vec3 pos; u8 pad60[0xC]; Vec3 vel; } Projectile;
extern f32 levelTarget[];
extern ProjectileType projectileTypes[];
void vec3Normalize(Vec3 *a, f32 b);
void quatFromVectors(void *a, void *b, void *c);
void quatClampW(void *a, f32 b);
void quatRotateVec3(void *a, void *b, void *c);

#define PROJECTILE_DAMPING (*(f32 *)0x216314)

/* Homing step: while flag bit 2 is set, turns the projectile's velocity toward levelTarget, then damps it and scales it by the type's speed factor. */
void steerProjectileTowardTarget(Projectile *proj, f32 turnRate) {
    Vec3 toTarget;
    Vec3 dir;
    f32 turnQuat[4];
    Vec3 *dirPtr;

    if (proj->flags & 2) {
        do { toTarget.x = levelTarget[9] - proj->pos.x; } while (0);
        { do { do { toTarget.y = levelTarget[10] - proj->pos.y; } while (0); } while (0); }
        {
            f32 targetZ, projZ;
            do { targetZ = levelTarget[11]; do { projZ = proj->pos.z; } while (0); } while (0);
            do { dirPtr = &dir; } while (0); toTarget.z = targetZ - projZ;
        }
        *dirPtr = proj->vel;
        vec3Normalize(dirPtr, turnRate);
        quatFromVectors(dirPtr, &toTarget, turnQuat);
        quatClampW(turnQuat, turnRate);
        quatRotateVec3(turnQuat, dirPtr, &proj->vel);
        {
            proj->vel.x = proj->vel.x * PROJECTILE_DAMPING * projectileTypes[proj->id].info->speedScale;
            proj->vel.y = proj->vel.y * PROJECTILE_DAMPING * projectileTypes[proj->id].info->speedScale;
            proj->vel.z = proj->vel.z * PROJECTILE_DAMPING * projectileTypes[proj->id].info->speedScale;
        }
    }
}
