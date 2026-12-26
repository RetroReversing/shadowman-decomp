f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 quatRotateVec3(void *, void *, void *);
s32 quatClampW(void *, f32);
s32 quatFromVectors(void *, void *, void *);
s32 vec3Normalize(void *);
s32 spawnEffect(s32, s32, s32, f32, f32, s32);
s32 releaseProjectile(void *);
s32 playTableSound(void *, s32);
s32 updateCollisionOwner();
typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 w, x, y, z; } Quat;
typedef struct { char pad0[0x24]; Vec3 v24; } D75568_t;
extern D75568_t effectTarget;
extern Vec3 effectSourcePoints;
extern f32 effectAmountRate;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
    f32 m30;
    char pad34[0x1C];
    u8 m50;
    s8 m51;
    char pad52[2];
    Vec3 v54;
    char pad60[0xC];
    Vec3 v6C;
    char pad78[0xC];
    Vec3 v84;
    Vec3 v90;
} Rec;
/* Steps a homing projectile: flies toward effectTarget when steering is on, then on impact spawns a burst and expires once its life runs out. */ void updateHomingProjectile(Rec *r) {
    Vec3 burstPos;
    Vec3 hitPos;
    Vec3 toTarget;
    Vec3 heading;
    Quat turn;
    f32 speedScale;
    u32 burstIndex;

    if (r->m51 == 0) {
        updateCollisionOwner();
        r->v84.x += r->v90.x;
        r->v84.y += r->v90.y;
        r->v84.z += r->v90.z;
        if (r->m50 & 2) {
            toTarget.x = effectTarget.v24.x - r->v54.x;
            toTarget.y = effectTarget.v24.y - r->v54.y;
            toTarget.z = effectTarget.v24.z - r->v54.z;
            heading = r->v6C;
            vec3Normalize(&heading);
            quatFromVectors(&heading, &toTarget, &turn);
            quatClampW(&turn, 0.9992f);
            quatRotateVec3(&turn, &heading, &r->v6C);
            speedScale = *(f32 *)(*(u8 **)0x217BD4 + 0x1C);
            r->v6C.x *= speedScale;
            r->v6C.y *= speedScale;
            r->v6C.z *= speedScale;
        }
    } else if (r->m51 == 1) {
        hitPos = r->v54;
        hitPos.x -= r->v6C.x * 2.0f;
        hitPos.y -= r->v6C.y * 2.0f;
        hitPos.z -= r->v6C.z * 2.0f;
        spawnEffect(0x46, (s32)&hitPos, (s32)&effectSourcePoints, 8.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
        for (burstIndex = 0; burstIndex < 3; burstIndex++) {
            burstPos = hitPos;
            burstPos.x += randomFloatRange(75.0f);
            burstPos.y += randomFloatRange(75.0f);
            burstPos.z += randomFloatRange(75.0f);
            spawnEffect(0x46, (s32)&burstPos, (s32)&effectSourcePoints, randomFloatUpTo(4.0f) + 2.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
        }
        r->m51++;
    }
    r->m30 -= effectAmountRate;
    if (r->m30 <= 0.0f) {
        r->m30 = 0.0f;
    }
    if (r->m30 <= 0.0f) {
        if (r->m51 == 0) {
r->v84 = effectSourcePoints;
r->m51++;
r->m2C = 20.0f;
r->m30 = 20.0f;
            playTableSound(r, 0x2D);
        } else {
            releaseProjectile(r);
        }
    }
}
