void pushPlayerContext(void);
void popPlayerContext(void);
s32 randomInt(s32);
s32 findZoneAtPoint(f32, f32, s32);
void stopPlayerEffect(s32, s32);
extern f32 zoneFloorY;
extern char *gPlayerMotion;
extern char *gPlayerActor;

/* Respawns the player actor at the start of the current motion: resets its state
   and timers, places it at the motion's position and stops its effect. */
void respawnPlayerActor(void)
{
  char *actorAlias;
  char *motion;
  char *__repair_gptr1;
  s32 seed;
  s32 pick;
  pushPlayerContext();
  {
    s8 state = 2;
    char *actor = gPlayerActor;
    f32 fa = *((f32 *) 0x214E8C);
    f32 fb = *((f32 *) 0x214E90);
    *((s8 *) (actor + 0x3B)) = state;
    actorAlias = gPlayerActor;
    motion = gPlayerMotion;
    *((s16 *) (actor + 0x90)) = 0;
    *((f32 *) (actor + 0xC0)) = fa;
 do { *((f32 *) (actorAlias + 0xBC)) = fb; } while (0);
  }
  findZoneAtPoint(*((f32 *) (motion + 0x24)), *((f32 *) (motion + 0x28)), *((s32 *) (motion + 0x2C)));
  __repair_gptr1 = gPlayerMotion;
  *((f32 *) (gPlayerActor + 0xB4)) = zoneFloorY - (*((f32 *) 0x214E94));
  *((f32 *) (gPlayerActor + 0xB0)) = *((f32 *) (__repair_gptr1 + 0x24));
  *((f32 *) (gPlayerActor + 0xB8)) = *((f32 *) (__repair_gptr1 + 0x2C));
  *((s32 *) (gPlayerActor + 0x44)) |= 0x20000;
  do
  {
    seed = randomInt(0x20000);
    *((s16 *) (gPlayerActor + 0xAA)) = (s16) ((seed % 100) + 0x64);
    pick = randomInt(seed / 100);
    *((s16 *) (gPlayerActor + 0xAA)) = 0x64;
    *((s16 *) (gPlayerActor + 0x9C)) = (s16) (pick % 10);
    stopPlayerEffect(6, 0);
  }
  while (0);
  popPlayerContext();
}
