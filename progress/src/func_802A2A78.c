typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_2A78;
typedef struct 
{
  V3_2A78 pos;
  u8 pad[0x30];
  u8 unk3C[4];
} C_2A78;
typedef struct 
{
  u8 pad[0x80];
  V3_2A78 unk80;
} G_2A78;
void func_8022EF10(f32, f32, f32, f32, u8, s32, void *);
void mtxRotateVec(void *, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void func_80266C04(s32, void *);
s32 effectGetHandle(s32);
extern u8 D_2A290C[];
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 glowTexture;
extern u8 D_80036B18;
extern u8 D_80036BD0[];
extern C_2A78 *stepHeightState;
extern G_2A78 sweepState;
extern s32 sweepFilterFlags;
extern u8 D_8007BAD8[];
extern V3_2A78 D_8007BAE8;
extern V3_2A78 D_8007BB10;
extern V3_2A78 D_8007BBC0;
inline static u16 inline_fn(u16 arg0, int arg1)
{
  return arg0 >> arg1;
}

void func_802A2A78(void)
{
  V3_2A78 start;
  V3_2A78 end;
  start = stepHeightState->pos;
  mtxRotateVec(D_80036BD0, &end, stepHeightState->unk3C);
  sweepFilterFlags = 3;
  end.x += start.x;
  end.y += start.y;
  end.z += start.z;
  sweepSegmentAgainstMesh(&start, &end, 1.0f);
  D_8007BAE8 = start;
  D_8007BBC0 = end;
  D_80036B18 = 0;
  D_8007BB10.x = sweepState.unk80.x;
  D_8007BB10.y = sweepState.unk80.y;
  D_8007BB10.z = sweepState.unk80.z;
  func_80266C04(1, D_2A290C);
  glowTexture = effectGetHandle(0x35);
  if (glowTexture != 0)
  {
    u16 width = gfxClipWidth;
    u16 height = gfxClipHeight;
    f32 scale = *((f32 *) 0x216064);
    f32 w = (f32)(width >> 1);
    f32 h = (f32)(height >> 1);
    f32 scale2 = scale;
    func_8022EF10(w, h, scale2, scale, (D_80036B18) ? (2) : (1), 0x46, D_8007BAD8);
  }
}
