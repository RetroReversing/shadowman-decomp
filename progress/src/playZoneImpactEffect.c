s32 findZoneAtPoint(f32, f32, s32);
s32 spawnSizedParticle(void *, f32, f32, s32, s32, s32);
s32 playTableSound(void *, s32);
void updateEffectAnchor(void *arg0);
s32 func_802A8040(void *);

/* Spawns a splash particle at the object's position, then plays table sound 0xF if that point is inside a zone, otherwise 0xE. */ void playZoneImpactEffect(void *arg0)
{
    s32 soundIndex;
    f32 *pos;
    __repair_rows: { updateEffectAnchor(arg0); }
if (0) goto __repair_rows;
    spawnSizedParticle((char *)arg0 + 0x54, 2.0f, 300.0f, 0xFC, 0xFF, 0);
    pos = (f32 *)((char *)arg0 + 0x54);
    if (findZoneAtPoint(*pos, *(f32 *)((char *)arg0 + 0x58), *(s32 *)((char *)arg0 + 0x5C)) == 1) {
        soundIndex = 0xF;
      playTableSound(arg0, soundIndex);
    } else {
        soundIndex = 0xE;
      playTableSound(arg0, soundIndex);
    }
}
