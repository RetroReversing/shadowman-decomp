typedef struct 
{
  u8 pad0[0xC];
  s32 unkC;
  u8 pad10[6];
  s16 unk16;
  s16 unk18;
  s16 unk1A;
  u8 pad1C[6];
  s16 unk22;
  s16 unk24;
  u8 pad26[0x16];
  u8 unk3C;
  u8 pad3D[3];
  u8 unk40;
  u8 pad41[3];
  s32 flags;
  u8 pad48[7];
  s8 unk4F;
  u8 pad50[0x1C];
  f32 unk6C;
  f32 unk70;
  f32 unk74;
  f32 unk78;
} S277528;
typedef struct 
{
  s32 unk0;
  f32 unk4;
  f32 unk8;
  f32 unkC;
  u8 pad[0x24];
} E277528;
void resetPlayerMoveState(void);
s16 findReachablePathNode(s32, f32);
void turnPlayerToTarget(s32);
extern E277528 *pathNodeArray;
extern s32 *pathNodeCosts;
extern s32 gPlayerMotion;
extern S277528 *gPlayerActor;
/* Snaps the player actor to the nearest reachable path node and steers it along the path; if no node is reachable, it drops the path state and clears the player's path flags. */
void snapPlayerToPathNode(s32 arg0)
{
  s16 nodeIndex;
  s32 flagsTmp;
  s32 flagsCleared;
  nodeIndex = findReachablePathNode(gPlayerMotion + 0x24, 2000.0f);
  if (nodeIndex >= 0)
  {
    if (gPlayerActor->unk24 < 0)
    {
      gPlayerActor->unk24 = nodeIndex;
    }
    gPlayerActor->unk70 = pathNodeArray[nodeIndex].unk4;
    gPlayerActor->unk74 = pathNodeArray[nodeIndex].unk8;
    gPlayerActor->unk78 = pathNodeArray[nodeIndex].unkC;
    gPlayerActor->unk16 = nodeIndex;
    gPlayerActor->unk1A = nodeIndex;
    if ((gPlayerActor->unkC == 0) && (pathNodeCosts[nodeIndex] == (-1)))
    {
      if (gPlayerActor->unk40 != 0x21)
      {
        S277528 *obj = gPlayerActor;
        s32 t = obj->flags;
        f32 speed = *((f32 *) 0x2142C0);
        obj->unk22 = -1;
        obj->unk16 = -1;
        obj->unk1A = -1;
        obj->unk18 = -1;
        obj->unk4F = 0;
        t &= ~0x800;
        t &= ~0x400;
        do
        {
          do
          {
            obj->flags = t;
          }
          while (0);
        }
        while (0);
        obj->unk6C = speed;
        resetPlayerMoveState();
        return;
      }
      gPlayerActor->unk22 = (gPlayerActor->unk18 = gPlayerActor->unk24);
      gPlayerActor->unk4F = 6;
    }
    {
      f32 speed;
      do {
        S277528 *obj = gPlayerActor;
        speed = *((f32 *) 0x2142C4);
        obj->unk3C = 3;
      } while (0);
      gPlayerActor->unk6C = speed;
    }
    flagsTmp = gPlayerActor->flags & (~0x800);
    flagsTmp &= ~0x400;
    *(volatile s32 *) &gPlayerActor->flags = flagsTmp;
    gPlayerActor->flags = flagsTmp | 0x40;
    turnPlayerToTarget(arg0 & 0xFF);
  }
  else
  {
    gPlayerActor->unk22 = -1;
    gPlayerActor->unk6C = *((f32 *) 0x2142C8);
    flagsCleared = gPlayerActor->flags & (~0x800);
    gPlayerActor->flags = flagsCleared & (~0x400);
    gPlayerActor->unk4F = 0;
    resetPlayerMoveState();
  }
}
