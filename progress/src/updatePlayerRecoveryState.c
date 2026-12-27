s32 queueSoundWithPan(s32, s32, s32);
s32 musicCueReached();
s32 randomInt();
s32 queueEffectRequest(void *, s32, s32, s32, s32, s32);
s32 gameFlagIsSet(s32);
s32 updateFragmentVariant(void *);
extern s32 D_80033CE0;
extern s32 spawnTriggersDisabled;
extern void *gPlayerMotion;
extern void *matrixBank;
extern void *gPlayerActor;
typedef struct {
  unsigned char pad_0[24];
  int field_18;
  float field_1C;
  int field_20;
  float field_24;
  float field_28;
  float field_2C;
  unsigned char pad_30[52];
  void *field_64;
} __repair_record_D_8006A4FC;
/* Per-frame player recovery: runs the motion update when active, otherwise counts down the respawn timer and plays the recovery sound cues. */ void updatePlayerRecoveryState(void)
{
  s32 soundId;
  f32 groundY;
  s16 timer;
  s32 randomRoll;
  void *actor;
  if (spawnTriggersDisabled == 1)
  {
    updateFragmentVariant(gPlayerMotion);
  }
  if (spawnTriggersDisabled == 0)
  {
    if (D_80033CE0 != 0)
    {
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_64) + 0xC)) = 0;
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_64) + 0xE)) = 0;
      D_80033CE0 = 0;
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_64) + 0x10)) = 0;
    }
    ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_1C = (groundY = *((f32 *) 0x214EC0));
    if (gameFlagIsSet(0x20) != 0)
    {
      if ((*((s16 *) (((char *) matrixBank) + 4))) != 3)
      {
        queueEffectRequest(gPlayerMotion, *((s32 *) (((char *) gPlayerActor) + 0x10C)), 3, 0, 0, 2);
      }
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_24 = *((f32 *) ((f32 *) 0x214EC4));
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_28 = *((f32 *) ((f32 *) 0x214EC8));
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_2C = *((f32 *) ((f32 *) 0x214ECC));
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_18 = 0;
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_1C = groundY;
      ((__repair_record_D_8006A4FC *) gPlayerMotion)->field_20 = 0;
      return;
    }
    actor = gPlayerActor;
    if ((*((s16 *) (((char *) actor) + 0x9C))) > 0)
    {
      if (musicCueReached() == 0)
      {
        timer = ((u16) (*((s16 *) (((char *) gPlayerActor) + 0x9C)))) - 1;
        *((s16 *) (((char *) gPlayerActor) + 0x9C)) = timer;
        goto block_21;
      }
      goto block_21;
    }
    if ((*((f32 *) (((char *) gPlayerActor) + 0x80))) < (*((f32 *) 0x214ED0)))
    {
      if (gameFlagIsSet(0x1A) != 0)
      {
        *((s16 *) (((char *) gPlayerActor) + 0x9C)) = 0x1F4;
        if (gameFlagIsSet(0x10) == 0)
        {
          (void)&randomRoll;
          randomRoll = randomInt() % 2;
          soundId = 6;
          if (randomRoll != 0)
          {
            if (randomRoll == 1)
            {
              soundId = 7;
              queueSoundWithPan(soundId, 0x3F, 0x7FFF);
            }
          }
          else
          {
            queueSoundWithPan(soundId, 0x3F, 0x7FFF);
          }
        }
      }
      else
      {
        goto block_21;
      }
    }
    goto block_22;
  }
  D_80033CE0 = 1;
  timer = 0x1F4;
  *((s16 *) (((char *) gPlayerActor) + 0x9C)) = timer;

  block_21:
  block_22:
  if ((*((u16 *) (((char *) gPlayerActor) + 0x1C))) != 0)
  {
    *((u16 *) (((char *) gPlayerActor) + 0x1C)) = 0U;
    if (musicCueReached() == 0)
    {
      queueSoundWithPan(8, 0x3F, 0x7FFF);
    }
  }
}
