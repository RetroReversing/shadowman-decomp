typedef struct {f32 x,y,z;} Vec;
typedef struct {u8 pad0[0x20];s16 unk20;u8 pad22[0x1A];u8 unk3C;u8 pad3D[3];u8 unk40;u8 pad41[3];s32 unk44;u8 pad48[7];s8 unk4F;u8 pad50[0x1C];f32 unk6C;Vec unk70;} Actor;
typedef struct {u8 pad0[0x24];Vec pos;} Camera;
typedef struct {u8 pad0[0x30];f32 unk30;u8 pad34[0x38];} Weapon;
extern void turnPlayerToTarget(); extern void resetPlayerAttackState(void); extern void setPlayerAimLine(Vec,Vec,f32);
extern Weapon gWeaponTable[]; extern Camera *gPlayerMotion; extern Vec levelTarget[]; extern Vec playerAimOrigin,playerAimTarget; extern Actor *gPlayerActor; extern f32 gPlayerSweepFraction;

/* While the player is in the aim state: a positive trigger value fires the selected weapon;
 * otherwise the aim origin, target and aim line are updated. Returns 1 when a shot was fired. */
s32 updatePlayerAimOrFire(s32 weaponId, f32 triggerValue) {
if(gPlayerActor->unk3C==4) {
 if(triggerValue>0.0f) {
 gPlayerActor->unk4F=0;
 gPlayerActor->unk70.x=levelTarget[3].x;
 gPlayerActor->unk70.y=levelTarget[3].y;
 gPlayerActor->unk70.z=levelTarget[3].z;
 gPlayerActor->unk44|=0x40; turnPlayerToTarget(weaponId&0xFF); resetPlayerAttackState(); return 1;
 }
 gPlayerSweepFraction=gPlayerActor->unk6C;
 if(gPlayerActor->unk6C!=*(f32*)0x214250){gPlayerActor->unk6C=*(f32*)0x214250;gPlayerActor->unk44&=~0x400;}
 playerAimTarget.x=levelTarget[3].x; playerAimTarget.z=levelTarget[3].z; playerAimTarget.y=levelTarget[3].y+*(f32*)0x214254;
 playerAimOrigin.x=gPlayerMotion->pos.x; playerAimOrigin.y=gPlayerMotion->pos.y+gWeaponTable[gPlayerActor->unk40].unk30+*(f32*)0x214258; playerAimOrigin.z=gPlayerMotion->pos.z;
 setPlayerAimLine(playerAimOrigin,playerAimTarget,*(f32*)0x21425C);
}
return 0;
}
