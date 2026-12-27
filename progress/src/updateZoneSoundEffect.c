s32 findZoneAtPoint(f32, f32, s32);
void spawnSizedParticle(void *, s32, s32, s32, s32, s32);
void playTableSound(void *, s32);
void updateEffectAnchor(void *);
extern f32 effectTime;
/* Updates a zone effect: advances effectTime, stores it on the effect, spawns a sized particle at its position, and plays sound 0x43 inside a zone or 0x42 outside. */ void updateZoneSoundEffect(void *effect)
{
  f32 time;
  s32 soundId;
  updateEffectAnchor(effect);
  time = effectTime + *(f32 *) 0x2168B4;
  effectTime = time;
  ((f32 *) effect)[0x88 / 4] = time;
  spawnSizedParticle((char *) effect + 0x54, 0x40000000, 0x43960000, 0xFC, 0xFF, 0);
  if (findZoneAtPoint(*(f32 *) ((char *) effect + 0x54), *(f32 *) ((char *) effect + 0x58), *(s32 *) ((char *) effect + 0x5C)) == 1)
  {
    soundId = 0x43;
    playTableSound(effect, soundId & 0xFF);
  }
  else
  {
    soundId = 0x42;
    playTableSound(effect, soundId & 0xFF);
  }
}
