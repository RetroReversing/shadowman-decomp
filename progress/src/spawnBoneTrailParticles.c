typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 bone[3]; } Bones;
typedef struct { u8 pad0[0xC]; Vec3f vel; u8 pad18[0xC]; Vec3f pos; } Player;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix(void *, s32, Vec3f *, Vec3f *);
void spawnParticle(Vec3f *, Vec3f *, s32);
extern s32 effectParticleIds;
extern s32 D_80072BD4;
extern s32 D_80072BD8;
extern s32 D_80072C18;
extern f32 D_800754F0;
extern s32 effectMatrices;
extern Player levelTarget;

/* Spawns particles around each of the three effect bones while the target is high above them, using the target's velocity for the particles. */
void spawnBoneTrailParticles(u32 particleCount) {
    Vec3f pos;
    Vec3f vel;
    Vec3f offset;
    Vec3f joint;
    s32 bones[3] = { D_80072BD4, D_80072BD8, D_80072C18 };
    u32 boneCount = 3;
    u32 particlesPerBone = particleCount / boneCount;
    u32 boneIndex, particleIndex;

    for (boneIndex = 0; boneIndex < boneCount; boneIndex++) {
        offset.x = offset.y = offset.z = 0.0f;
        transformPointByMatrix(&effectMatrices, bones[boneIndex], &offset, &joint);
        if (D_800754F0 + (levelTarget.pos.y - joint.y) - 93.0f > 0.0f) {
            for (particleIndex = 0; particleIndex < particlesPerBone; particleIndex++) {
                pos.x = joint.x + randomFloatRange(0.64f);
                pos.y = joint.y + randomFloatRange(0.64f);
                pos.z = joint.z + randomFloatRange(0.64f);
                vel.x = levelTarget.vel.x * randomFloatUpTo(1.0f);
                vel.y = levelTarget.vel.y * randomFloatUpTo(1.0f);
                vel.z = levelTarget.vel.z * randomFloatUpTo(1.0f);
                spawnParticle(&pos, &vel, effectParticleIds);
            }
        }
    }
}
