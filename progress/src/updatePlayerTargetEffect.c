typedef struct { s32 x; f32 y; s32 z; } Vec;
typedef struct { u8 pad[0x1c]; f32 distance; u8 gap[4]; Vec pos; u8 gap30[0x41]; s8 id; } Actor;
extern Actor *volatile gPlayerMotion;
extern Actor levelTarget;
extern u8 *gPlayerWeaponState;
extern s32 gTargetEmitterDefault, gTargetEmitterAlt;
extern f32 headingBetween(void *, void *);
extern s32 emitBoneEffect(s32 *, Vec *);

/* While the player's target is the level target, updates the player's target distance and fires the target effect from the emitter picked by the weapon state flag. */
void updatePlayerTargetEffect(void)
{
    Vec targetPos;
    if (gPlayerMotion->id == levelTarget.id) {
        targetPos = levelTarget.pos;
        targetPos.y += *(f32 *)0x214CE8;
        gPlayerMotion->distance = headingBetween(&gPlayerMotion->pos, &levelTarget.pos) + *(f32 *)0x214CEC;
        if (*(u8 *)(gPlayerWeaponState + 0x142) == 0)
            emitBoneEffect(&gTargetEmitterDefault, &targetPos);
        else
            emitBoneEffect(&gTargetEmitterAlt, &targetPos);
    }
}
