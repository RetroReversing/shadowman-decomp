typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x1C]; f32 height; u8 pad20[4]; Vec3 pos; u8 pad30[4]; u8 rotMtx[4]; } PlayerMotion;
typedef struct { u8 pad0[0xC]; Vec3 vel; u8 pad18[0xC]; Vec3 pos; } LevelTargetState;
typedef struct { u8 pad0[0x40]; u8 effectId; u8 pad41[0x57]; u16 altDef; } PlayerActor;
extern PlayerMotion *gPlayerMotion;
extern LevelTargetState levelTarget;
extern PlayerActor *gPlayerActor;
extern u8 leadAimEffectDefA[];
extern u8 leadAimEffectDefB[];
void mtxMulPoint(f32, f32, f32, Vec3 *, void *);
void spawnEffectNode(Vec3 *, Vec3 *, void *, s32, s32, s32);

/* Spawns the aim effect from a point 250 units ahead of the player toward the level target, leading the target by its velocity. The effect def depends on the actor's altDef flag. */
void spawnLeadAimEffect(void) {
    Vec3 spawnPos;
    Vec3 localOffset;
    Vec3 aimVec;
    f32 heightOffset = *(f32 *)0x215418;
    f32 leadTime;
    f32 zero;

    localOffset.x = 0.0f;
    localOffset.y = gPlayerMotion->height - heightOffset;
    localOffset.z = 0.0f;
    zero = localOffset.x;
    mtxMulPoint(zero, zero, 250.0f, &spawnPos, gPlayerMotion->rotMtx);
    spawnPos.x += gPlayerMotion->pos.x;
    spawnPos.y += gPlayerMotion->pos.y;
    spawnPos.z += gPlayerMotion->pos.z;
    leadTime = *(f32 *)0x21541C;
    aimVec.x = levelTarget.pos.x - gPlayerMotion->pos.x;
    aimVec.y = levelTarget.pos.y - (gPlayerMotion->pos.y + heightOffset);
    aimVec.z = levelTarget.pos.z - gPlayerMotion->pos.z;
    aimVec.x += levelTarget.vel.x * leadTime;
    aimVec.y += levelTarget.vel.y * leadTime;
    aimVec.z += levelTarget.vel.z * leadTime;
    if (gPlayerActor->altDef == 0) {
        spawnEffectNode(&spawnPos, &aimVec, leadAimEffectDefA, 0, 1, gPlayerActor->effectId);
    } else {
        spawnEffectNode(&spawnPos, &aimVec, leadAimEffectDefB, 0, 1, gPlayerActor->effectId);
    }
}
