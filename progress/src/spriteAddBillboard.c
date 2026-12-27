typedef struct 
{
  u8 type;
  u8 pad1[3];
  s16 x;
  s16 y;
  s16 depth;
  s16 w;
  s16 h;
  u8 unkE;
  u8 unkF;
  u8 unk10;
  u8 unk11;
  u8 pad12[6];
} SpriteEntry;
typedef struct 
{
  u8 pad00[0xCC];
  f32 scaleX;
  f32 scaleXAlt;
  f32 scaleY;
  u8 padD8[8];
  f32 offX;
  f32 offY;
} SpriteCam;
extern SpriteCam *stepHeightState;
extern f32 D_80058E20[4][4];
extern s32 effectPoolCount;
extern s32 D_80058E0C;
extern s16 D_800569F0;
extern s16 D_800569F2;
extern SpriteEntry effectSlotTable[];
void linkEffectNode(u32 *);

/* Projects a billboard sprite at world position (x, y, z) into screen space and appends it to the sprite list. Culls it when it is behind the camera, off screen, too small, or disabled by attr11. */
void spriteAddBillboard(f32 x, f32 y, f32 z, f32 sizeX, f32 sizeY, f32 scale, u8 attrE, u8 attrF, u8 attr10, u8 attr11, u32 *arg10)
{
  SpriteCam *cam = stepHeightState;
  f32 viewZ;
  f32 viewW;
  f32 depthNorm;
  f32 sxNum;
  f32 syNum;
  s32 sx;
  s32 sy;
  s16 w;
  s16 h;
  s16 left;
  s16 top;
  s16 depth;
  SpriteEntry *entry;
  if (!attr11)
  {
    return;
  }
  if (effectPoolCount >= 0x180)
  {
    return;
  }
  viewZ = (((D_80058E20[0][2] * x) + (D_80058E20[1][2] * y)) + (D_80058E20[2][2] * z)) + D_80058E20[3][2];
  if (viewZ <= (20.0f))
  {
    return;
  }
  viewW = (((D_80058E20[0][3] * x) + (D_80058E20[1][3] * y)) + (D_80058E20[2][3] * z)) + D_80058E20[3][3];
  if (viewW == 0.0f)
  {
    return;
  }
  depthNorm = viewZ / viewW;
  sxNum = (((D_80058E20[0][0] * x) + (D_80058E20[1][0] * y)) + (D_80058E20[2][0] * z)) + D_80058E20[3][0];
  syNum = (((D_80058E20[0][1] * x) + (D_80058E20[1][1] * y)) + (D_80058E20[2][1] * z)) + D_80058E20[3][1];
  sx = ((sxNum / viewW) * cam->scaleX + cam->offX) * 4.0f;
  sy = ((syNum / viewW) * cam->scaleY + cam->offY) * 4.0f;
  viewZ = 1.0f / viewZ;
  w = (((sizeX * cam->scaleX) * viewZ) * scale) * (4.0f);
  h = (((sizeY * cam->scaleXAlt) * viewZ) * scale) * (4.0f);
  if (w < 4)
  {
    return;
  }
  if (h < 4)
  {
    return;
  }
  left = sx - (w >> 1);
  top = sy - (h >> 1);
  if (left >= D_800569F2)
  {
    return;
  }
  if (top >= D_800569F0)
  {
    return;
  }
  if ((left + w) < 4)
  {
    return;
  }
  if ((top + h) < 4)
  {
    return;
  }
  if ((1.0f) < __builtin_fabsf(depthNorm))
  {
    return;
  }
  depth = depthNorm * (32720.0f);
  linkEffectNode(arg10);
  entry = &effectSlotTable[effectPoolCount];
  *arg10 = ((*arg10) & 0xFF80FFFF) | (((((*arg10) >> 16) & 0x7F) | 2) << 16);
  entry->type = 0;
  entry->x = left;
  entry->y = top;
  entry->depth = depth;
  entry->w = w;
  entry->h = h;
  entry->unkE = attrE;
  entry->unkF = attrF;
  entry->unk10 = attr10;
  entry->unk11 = attr11;
  D_80058E0C += 6;
  effectPoolCount++;
}
