extern f32 D_8007DB88[];
s32 releaseProjectileIfDone();
s32 playTableSound();
s32 updateCollisionOwner();

typedef struct {
  char pad0[0x30]; f32 lifeTime; char pad34[0x1D]; s8 state; char pad52[0x32]; f32 posX; f32 posY; f32 posZ; f32 velX; f32 velY; f32 velZ;
} Projectile;

/* Moves a projectile while it is in flight (state 0), counts down its lifetime, and when the lifetime runs out plays the impact sound and releases it. */
void updateProjectileLifetime(Projectile *projectile) {
  if (projectile->state == 0) {
    updateCollisionOwner();
    projectile->posX += projectile->velX;
    projectile->posY += projectile->velY;
    projectile->posZ += projectile->velZ;
    projectile->posZ += D_8007DB88[1] * *(f32 *)0x216B00;
  }
  projectile->lifeTime -= D_8007DB88[1];
  if (projectile->lifeTime <= 0.0f) {
    projectile->lifeTime = 0.0f;
  }
  if (projectile->lifeTime <= 0.0f) {
    playTableSound(projectile, 0x40);
    releaseProjectileIfDone(projectile);
  }
}
