s32 findZoneAtPoint(f32, f32, s32);
s32 spawnSizedParticle(s32, f32, f32, s32, s32, s32);
s32 playTableSound(void *, s32);
s32 updateEffectAnchor(void);
extern f32 effectTime;

/* Advances the shared effect clock, stores it on the effect, spawns its sparkle at the effect position, and plays the zone's sound. */
void updateEffectTimeAndSound(void *effect) {
    f32 temp_fv0;
    s32 mode;

    updateEffectAnchor();
    temp_fv0 = effectTime + *(f32 *)0x216908;
    effectTime = temp_fv0;
    *(f32 *)((u8 *)effect + 0x88) = temp_fv0;
    spawnSizedParticle((s32)((u8 *)effect + 0x54), 2.0f, 300.0f, 0xFC, 0xFF, 0);
    if (findZoneAtPoint(*(f32 *)((u8 *)effect + 0x54), *(f32 *)((u8 *)effect + 0x58), *(s32 *)((u8 *)effect + 0x5C)) == 1) {
        mode = 0x46;
      playTableSound(effect, mode);
    } else {
        mode = 0x45;
      playTableSound(effect, mode);
    }
}
