void initEffectSystem(void);
void initEffectNodePool(void);
void resetEffectNodePool(void);
extern u8 gEffectColors[];
extern u8 gEffectTint[];
extern u8 gSwirlColors[];
extern u8 gEffectGlowColors[];
/* Resets the effect system, then restores the default tint and the per-slot colour, swirl and glow tables. */ void resetEffectDefaults(void)
{
  s32 i;
  u8 *color;
  u8 *swirlColor;
  u8 *glowColor;
  initEffectSystem();
  initEffectNodePool();
  resetEffectNodePool();
  gEffectTint[2] = 0xFF;
  gEffectTint[1] = 0xFF;
  gEffectTint[0] = 0xFF;
  gEffectTint[3] = 0x40;
  for (i = 0; i < 4; i++)
  {
    color = &gEffectColors[i * 4];
    color[0] = 0xFF;
    color[2] = 0xC8;
    color[1] = 0xC8;
    color[3] = 0xFF;
    swirlColor = &gSwirlColors[i * 4];
    swirlColor[3] = 0xFF;
    swirlColor[0] = 0xFF;
    swirlColor[2] = 0xC8;
    swirlColor[1] = 0xC8;
    glowColor = &gEffectGlowColors[i * 4];
    glowColor[3] = 8;
    glowColor[0] = 8;
    glowColor[1] = 0xFF;
    glowColor[2] = 0xD2;
  }
}
