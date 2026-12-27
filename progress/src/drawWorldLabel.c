s32 drawTextLabel(s32 *, s32, s16, s16, s32, s32, s32, s32);
extern s32 D_1007A0;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern f32 D_80058E20[16];
extern f32 *stepHeightState;
extern f32 fabsf(f32);
inline static float inline_fn(f32 arg0)
{
  return D_80058E20[2] * arg0;
}

inline static float inline_fn2(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

/* Projects a world point through the camera matrix and draws the label text at its screen position when the point is in front of the camera and on screen. */
void drawWorldLabel(f32 worldX, f32 worldY, s32 worldZBits, s32 text)
{
  union 
  {
    s32 i;
    f32 f;
  } zBits;
  f32 minDepth;
  f32 worldZ;
  f32 viewZ;
  f32 viewW;
  f32 clipX;
  f32 clipY;
  f32 screenX;
  f32 screenY;
  s32 pixelX;
  s32 pixelY;
  zBits.i = worldZBits;
  worldZ = zBits.f;
  {
    f32 *camera = stepHeightState;
    if (text != 0)
    {
      viewZ = (D_80058E20[2] * worldX) + (D_80058E20[6] * worldY) + (D_80058E20[10] * worldZ) + D_80058E20[14];
      minDepth = *((f32 *) 0x20012C);
      if (!(viewZ <= minDepth))
      {
        viewW = (D_80058E20[3] * worldX) + (D_80058E20[7] * worldY) + (D_80058E20[11] * worldZ) + D_80058E20[15];
        if (viewW != 0.0f)
        {
          clipX = inline_fn2(D_80058E20[0], worldX);
          clipX += inline_fn2(D_80058E20[4], worldY);
          clipX += inline_fn2(D_80058E20[8], worldZ);
          clipX += D_80058E20[12];
          clipY = inline_fn2(D_80058E20[1], worldX);
          clipY += inline_fn2(D_80058E20[5], worldY);
          clipY += inline_fn2(D_80058E20[9], worldZ);
          clipY += D_80058E20[13];
          screenX = inline_fn2(clipX / viewW, camera[0xCC / 4]) + camera[0xE0 / 4];
          screenY = inline_fn2(clipY / viewW, camera[0xD4 / 4]) + camera[0xE4 / 4];
          {
            f32 depthRatio = viewZ / viewW;
            pixelX = (s32) screenX;
            pixelY = (s32) screenY;
            if (((((s16) pixelX) < gfxClipWidth) && (((s16) pixelY) < gfxClipHeight)) && (!((*((f32 *) 0x200130)) < fabsf(depthRatio))))
            {
              drawTextLabel(&D_1007A0, text, (s16) pixelX, (s16) pixelY, 255, 255, 255, 255);
            }
          }
        }
      }
    }
  }
}
