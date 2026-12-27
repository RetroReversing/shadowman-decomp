s32 isPointInStepHeightBox(void *);
void applyPointLight(void *);
void resetPointLightState(void);
extern s32 gLightStamp;
extern f32 D_80202418;

/* Advances a flickering point light: it resets (resetPointLightState) if its owner id no longer matches gLightStamp. Otherwise, when its frame timer runs out it steps to the next byte of its frame table (wrapping to 0 at a zero byte) and sets its intensity from that byte (ASCII digits, '0' is 0x30). Applies the light when isPointInStepHeightBox reports it active. */
void updateFlickerLight(u8 *light)
{
  u16 frameTimer;
  s16 frame;
  u8 *frames;

  if (*(s32 *)(light + 0x30) != gLightStamp) {
    resetPointLightState();
    return;
  }
  frameTimer = *(u16 *)(light + 0x42) - 1;
  *(u16 *)(light + 0x42) = frameTimer;
  if ((s32)((u32)frameTimer << 16) <= 0) {
    frame = *(s16 *)(light + 0x40) + 1;
    *(s16 *)(light + 0x40) = frame;
    *(u16 *)(light + 0x42) = *(u16 *)(light + 0x50);
    frames = *(u8 **)(light + 0x44);
    if (frames[frame] == 0) {
      *(s16 *)(light + 0x40) = 0;
    }
    *(f32 *)(light + 0x18) = (f32)((s32)*(u8 *)(*(u8 **)(light + 0x44) + *(s16 *)(light + 0x40)) - 0x30) * *(f32 *)0x00202418;
  }
  if (isPointInStepHeightBox(light) != 0) {
    applyPointLight(light);
  }
}
