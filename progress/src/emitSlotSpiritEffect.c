typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Triple;
extern s32 transformPointByMatrix();
extern void func_802667A4();
extern void func_802667B8();
extern void loadSlotEffectParams();
extern void setSlotEffectFlag();
extern s32 spawnEffectNode();
extern void playSpiritSound();
extern s32 D_2178CC[];
extern Triple D_80030F78;
extern Triple D_80030F84;
extern s32 animSlotIndices[];
extern s32 D_80075598[];
extern f32 D_0020DEEC;
inline static float inline_fn(Triple *arg0, f32 *arg1)
{
  return ((f32 *) arg0)[2] * arg1[5];
}

inline static float inline_fn2(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

inline static f32 *inline_fn23(Triple *arg0)
{
  return (f32 *) arg0;
}

/* Emits a spirit effect for one slot (0 or 1): transforms the slot's base point by the effect matrices, offsets it, spawns the effect node there (playing a sound if that fails), then resets the slot's effect parameters and flag. */
void emitSlotSpiritEffect(s32 slot)
{
  Triple offset;
  s32 basePos[3];
  f32 spawnPos[3];
  f32 *mtx;
  f32 *mtxBase;
  f32 *offsetF;
  f32 *offsetF2;
  switch (slot)
  {
    case 0:
      offset = D_80030F78;
      transformPointByMatrix(animSlotIndices, 9, (s32 *) (&offset), basePos);
      break;

    case 1:
      offset = D_80030F84;
      transformPointByMatrix(animSlotIndices, 0xD, (s32 *) (&offset), basePos);
      break;

  }

  mtxBase = (f32 *) (((u8 *) D_80075598) + 4);
  mtx = mtxBase;
  ((f32 *) (&offset))[0] = 0;
  ((f32 *) (&offset))[2] = 0;
  ((f32 *) (&offset))[1] = *(f32 *)0x0020DEEC;
  offsetF = inline_fn23(&offset);
  spawnPos[0] = inline_fn2(offsetF[1], mtxBase[1]) + (offsetF[2] * mtx[2]);
  spawnPos[1] = inline_fn2(inline_fn23(&offset)[1], mtx[4]) + inline_fn(&offset, mtx);
  spawnPos[2] = inline_fn2((offsetF2 = inline_fn23(&offset))[1], mtx[7]) + inline_fn2(offsetF2[2], mtx[8]);
  if (spawnEffectNode(basePos, spawnPos, D_2178CC, 0, 0, 0) == 0)
  {
    playSpiritSound(basePos, 0x48);
  }
  loadSlotEffectParams(slot, 1);
  setSlotEffectFlag(slot, 0);
}
