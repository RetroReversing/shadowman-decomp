typedef struct { char pad[0x18]; f32 f; } S;
extern S levelTarget;
extern f32 gMotionStep;
void updateEffectMotionFromInput(f32);
void spawnBoneTrailParticles(s32);

/* Eases the level target's lift toward 90 each frame, runs the input motion update, and spawns five bone trail particles. */ void easeLevelTargetLift(void) {
    f32 lift = levelTarget.f;
    levelTarget.f = lift + (*(f32 *)0x218768 - lift) * gMotionStep * *(f32 *)0x21876C;
    updateEffectMotionFromInput(*(f32 *)0x218770);
    spawnBoneTrailParticles(5);
}
