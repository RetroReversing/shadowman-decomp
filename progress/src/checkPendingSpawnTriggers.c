s32 playPositionalSound();
s32 setGameFlag();
s32 gameFlagIsSet();
s32 spawnScreenSplash();
extern u32 lastSpawnTriggerIndex;
extern char gRegionCollapseRadius[];
extern s32 spawnTriggersDisabled;
extern s32 currentLevel[3];
extern char levelTarget[];
extern char pendingSpawn[];

/* Checks each spawn trigger (0x20-byte entries, 16 total) for the current
 * level. When the target is inside a trigger's radius for the first time,
 * sets its game flag, plays its sound and records it in pendingSpawn. */
void checkPendingSpawnTriggers(void)
{
  s32 *targetBase;
  s32 *target;
  s32 *spawnState;
  f32 dx;
  f32 dz;
  f32 dy;
  s32 level;
  u32 index;
  void *trigger;
  if (spawnTriggersDisabled != 0)
  {
    return;
  }
  level = currentLevel[0];
  switch (level)
  {
    case 0x11:
      level = 1;
      break;

    case 0x12:
      level = 2;
      break;

    case 0x13:
      level = 3;
      break;

    case 0x10:
      level = 0;
      break;

    default:
      break;

  }

  index = 0;
  targetBase = levelTarget;
  target = targetBase;
  spawnState = pendingSpawn;
  trigger = ((u8 *) gRegionCollapseRadius) + 4;
  __repair_rows:
  {
 do { if ((*((s32 *) (((char *) trigger) + 0xC))) == level) { dy = (*((f32 *) (((char *) target) + 0x28))) - (*((f32 *) (((char *) trigger) + 4))); dx = (*((f32 *) (((char *) target) + 0x24))) - (*((f32 *) (((char *) trigger) + 0))); dz = (*((f32 *) (((char *) target) + 0x2C))) - (*((f32 *) (((char *) trigger) + 8))); if (level == 0xB) { dy *= 2.0f; } if (level == 2) { dy *= *((f32 *) 0x218164); } if ((((dx * dx) + (dy * dy)) + (dz * dz)) < (*((f32 *) (((char *) trigger) + 0x14)))) { if (gameFlagIsSet(*((s32 *) (((char *) trigger) + 0x10))) == 0) { setGameFlag(*((s32 *) (((char *) trigger) + 0x10))); spawnScreenSplash(); playPositionalSound(0xF1, ((s8 *) target) + 0x24, 0); *((u8 *) (((char *) spawnState) + 1)) = (u8) (*((u8 *) (((char *) trigger) + 0x1F))); } lastSpawnTriggerIndex = index; } } do { index += 1; trigger += 0x20; } while (0); } while (0);
  }

  if (index < 0xFU)
  {
    goto __repair_rows;
  }
}
