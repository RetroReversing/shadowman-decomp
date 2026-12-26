typedef struct { char pad[0x18]; f32 f; } S;
extern S levelTarget;
extern f32 gFragVelocityScale;
void updateEffectMotionFromInput(f32);
void spawnBoneTrailParticles(s32);

void func_802CCD30(void) {
    f32 v = levelTarget.f;
    levelTarget.f = v + (*(f32 *)0x218768 - v) * gFragVelocityScale * *(f32 *)0x21876C;
    updateEffectMotionFromInput(*(f32 *)0x218770);
    spawnBoneTrailParticles(5);
}
