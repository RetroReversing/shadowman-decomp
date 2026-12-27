s8 sendSoundRequest(s16, s32, s32, s16, f32, s32);
s32 queueSoundRequest(u8, s16, s32, s32, s32, f32);
f32 calcSoundFalloff();
s32 transformStepPoint(void *, s32);
s32 stopSoundHandle();
s32 moveNodeToListHead();
extern char D_8001E5B0[];
extern s32 gPointListD;
extern s32 gPointBuckets;
extern s32 spawnTriggersDisabled;
extern s32 gUpdateFlags;
inline static s32 inline_fn(void *arg0)
{
  return *((s32 *) (((char *) arg0) + 4));
}

/* Updates a positional sound each tick: fades or restarts it from its distance to the listener, switching to a different sound channel when it gets too far or too close. */ void updatePositionalSound(void *arg0)
{
  s32 sp18[4];
  s32 temp_a0;
  s32 temp_v0;
  s32 temp_v0_3;
  s32 var_a1;
  s32 dist;
  s32 var_v0;
  s8 temp_v0_2;
  void *sound;
  sound = ((char *) arg0) + 8;
  if (gUpdateFlags & 1)
  {
    transformStepPoint(&sp18, *((s32 *) (((char *) arg0) + 8)));
    dist = (s32) calcSoundFalloff(&sp18, *((u32 *) (D_8001E5B0 + ((*((u16 *) (((char *) sound) + 6))) * 0xC))));
    if (spawnTriggersDisabled != 0)
    {
      dist = dist >> 2;
    }
    if (inline_fn(sound) & 0x800000)
    {
      if ((dist < 0xFA1) == 0)
      {
        var_v0 = (*((s16 *) (((char *) sound) + 0xC))) - dist;
        if (var_v0 < 0)
        {
          var_v0 = -var_v0;
        }
        if (var_v0 >= 0x1F5)
        {
          do { queueSoundRequest(*((u8 *) (((char *) sound) + 4)), (s16) (*((u16 *) (((char *) sound) + 6))), 0, 0x3F, (s32) ((s16) dist), *((f32 *) 0x100698)); } while (0);
          *((s16 *) (((char *) sound) + 0xC)) = (s16) dist;
        }
      }
      else
      {
        stopSoundHandle(*((s8 *) (((char *) sound) + 4)));
        temp_a0 = inline_fn(sound) & 0xFF7FFFFF;
        *((s32 *) (((char *) sound) + 4)) = temp_a0;
        if ((temp_a0 & 0x7F0000) != 0x7F0000)
        {
          var_a1 = *((s32 *) (((2 * (((s32) (temp_a0 << 9)) >> 0x19)) * 2) + gPointBuckets));
          moveNodeToListHead(arg0, var_a1);
        }
      }
    }
    else
      if ((dist < 0xFA1) == 0)
    {
      temp_v0_2 = sendSoundRequest((s16) (*((u16 *) (((char *) sound) + 6))), 0, 0x3F, (s16) dist, *((f32 *) 0x10069C), 1);
      *((s8 *) (((char *) sound) + 4)) = temp_v0_2;
      if (temp_v0_2 != (-1))
      {
        *((s16 *) (((char *) sound) + 0xC)) = (s16) dist;
        temp_v0_3 = (*((s32 *) (((char *) sound) + 4))) | 0x800000;
        *((s32 *) (((char *) sound) + 4)) = temp_v0_3;
        if ((temp_v0_3 & 0x7F0000) != 0x7F0000)
        {
          var_a1 = gPointListD;
          moveNodeToListHead(arg0, var_a1);
        }
      }
    }
  }
}


