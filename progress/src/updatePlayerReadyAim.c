typedef struct { f32 x,y,z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[7]; s8 unk4F; u8 pad50[0x1C]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void turnPlayerToTarget(); extern void resetPlayerAttackState(void); extern void setPlayerAimLine(Vec,Vec,f32);
extern Weapon gWeaponTable[]; extern Camera *gPlayerMotion; extern Vec levelTarget[]; extern Vec playerAimOrigin,playerAimTarget; extern Actor *gPlayerActor; extern f32 gPlayerSweepFraction;

/* Aim update for the ready states (state byte below 2). With sweep fraction set, keeps the aim
 * line updated and returns 0; otherwise fires the weapon from the level target and returns 1. */
s32 updatePlayerReadyAim(s32 weaponId) {
 if (gPlayerActor->unk4F >= 2) return 0;
 if (gPlayerActor->unk4F < 2) {
  gPlayerSweepFraction=gPlayerActor->unk6C;
  if (gPlayerActor->unk6C != *(f32*)0x213F1C) { gPlayerActor->unk6C=*(f32*)0x213F1C; gPlayerActor->unk44 &= ~0x400; }
  if (gPlayerSweepFraction != 0.0f) {
   playerAimTarget.x=levelTarget[3].x; playerAimTarget.y=levelTarget[3].y+*(f32*)0x213F20; playerAimTarget.z=levelTarget[3].z;
   playerAimOrigin.x=gPlayerMotion->pos.x; playerAimOrigin.y=gPlayerMotion->pos.y+gWeaponTable[gPlayerActor->unk40].unk30+*(f32*)0x213F24; playerAimOrigin.z=gPlayerMotion->pos.z;
   setPlayerAimLine(playerAimOrigin,playerAimTarget,*(f32*)0x213F28); return 0;
  }
  gPlayerActor->unk4F=0; gPlayerActor->unk70.x=levelTarget[3].x; gPlayerActor->unk70.y=levelTarget[3].y; gPlayerActor->unk70.z=levelTarget[3].z;
  turnPlayerToTarget(weaponId&0xFF); resetPlayerAttackState(); return 1;
 } return 0;
}
