typedef struct { f32 x, y, z; } V3;
void mtxMulPoint(f32, f32, f32, V3 *, void *);
s32 transformPointByMatrix();
s32 spawnEffectNode();
extern s32 D_217BCC;
extern char *gPlayerMotion;
extern char levelTarget[];
extern s32 matrixBank;
extern char *gPlayerActor;

/* Spawns a link effect from the player's motion origin to the level target, with the start point offset by the motion's height and rotated by its matrix. */
void spawnTargetLinkEffect(void)
{
  V3 rotOffset;
  V3 offset;
  V3 delta;
  V3 zeroPt;
  V3 origin;
  f32 lift;
  char *target;

  offset.x = 0.0f;
  offset.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215424;
  offset.z = 0.0f;
  {
    f32 z = offset.x;
    zeroPt.x = zeroPt.y = zeroPt.z = z;
    transformPointByMatrix(matrixBank, 0xF, &zeroPt, &origin);
    lift = *(f32 *)0x215428;
    mtxMulPoint(z, z, lift, &rotOffset, gPlayerMotion + 0x34);
  }
  target = levelTarget;
  delta.x = *(f32 *)(target + 0x24) - *(f32 *)(gPlayerMotion + 0x24);
  delta.y = *(f32 *)(target + 0x28) - *(f32 *)(gPlayerMotion + 0x28) - lift;
  delta.z = *(f32 *)(target + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C);
  spawnEffectNode(&origin, &delta, &D_217BCC, 0, 1, *(u8 *)(gPlayerActor + 0x40));
}
