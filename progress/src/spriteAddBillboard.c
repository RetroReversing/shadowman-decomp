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
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s16 D_800569F0;
extern s16 D_800569F2;
extern SpriteEntry D_80056A00[];
void func_8021E744(u32 *);
void spriteAddBillboard(f32 x, f32 y, f32 z, f32 sizeX, f32 sizeY, f32 scale, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u32 *arg10)
{
  SpriteCam *cam = stepHeightState;
  f32 zc;
  f32 wc;
  f32 inv;
  f32 dz;
  f32 sxNum;
  f32 syNum;
  s32 sx;
  s32 sy;
  s16 w;
  s16 h;
  s16 left;
  s16 top;
  s16 depth;
  SpriteEntry *e;
  if (!arg9)
  {
    return;
  }
  if (D_80058E08 >= 0x180)
  {
    return;
  }
  zc = (((D_80058E20[0][2] * x) + (D_80058E20[1][2] * y)) + (D_80058E20[2][2] * z)) + D_80058E20[3][2];
  if (zc <= (20.0f))
  {
    return;
  }
  wc = (((D_80058E20[0][3] * x) + (D_80058E20[1][3] * y)) + (D_80058E20[2][3] * z)) + D_80058E20[3][3];
  if (wc == 0.0f)
  {
    return;
  }
  dz = zc / wc;
  sxNum = (((D_80058E20[0][0] * x) + (D_80058E20[1][0] * y)) + (D_80058E20[2][0] * z)) + D_80058E20[3][0];
  syNum = (((D_80058E20[0][1] * x) + (D_80058E20[1][1] * y)) + (D_80058E20[2][1] * z)) + D_80058E20[3][1];
  sx = ((sxNum / wc) * cam->scaleX + cam->offX) * 4.0f;
  sy = ((syNum / wc) * cam->scaleY + cam->offY) * 4.0f;
  zc = 1.0f / zc;
  w = (((sizeX * cam->scaleX) * zc) * scale) * (4.0f);
  h = (((sizeY * cam->scaleXAlt) * zc) * scale) * (4.0f);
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
  if ((1.0f) < __builtin_fabsf(dz))
  {
    return;
  }
  depth = dz * (32720.0f);
  func_8021E744(arg10);
  e = &D_80056A00[D_80058E08];
  *arg10 = ((*arg10) & 0xFF80FFFF) | (((((*arg10) >> 16) & 0x7F) | 2) << 16);
  e->type = 0;
  e->x = left;
  e->y = top;
  e->depth = depth;
  e->w = w;
  e->h = h;
  e->unkE = arg6;
  e->unkF = arg7;
  e->unk10 = arg8;
  e->unk11 = arg9;
  D_80058E0C += 6;
  D_80058E08++;
}


