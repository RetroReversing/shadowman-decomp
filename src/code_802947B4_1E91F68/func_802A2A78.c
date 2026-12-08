#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
void func_80239FCC(void *, void *, void *);
void func_802401D0(void *, void *, f32);
void func_80266C04(s32, void *);
s32 func_80296738(s32);
extern u8 D_2A290C[];
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_8002C1B0;
extern u8 D_80036B18;
extern u8 D_80036BD0[];
extern C_2A78 *D_8005EA2C;
extern G_2A78 D_8006A510;
extern s32 D_8006A5B4;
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
  start = D_8005EA2C->pos;
  func_80239FCC(D_80036BD0, &end, D_8005EA2C->unk3C);
  D_8006A5B4 = 3;
  end.x += start.x;
  end.y += start.y;
  end.z += start.z;
  func_802401D0(&start, &end, 1.0f);
  D_8007BAE8 = start;
  D_8007BBC0 = end;
  D_80036B18 = 0;
  D_8007BB10.x = D_8006A510.unk80.x;
  D_8007BB10.y = D_8006A510.unk80.y;
  D_8007BB10.z = D_8006A510.unk80.z;
  func_80266C04(1, D_2A290C);
  D_8002C1B0 = func_80296738(0x35);
  if (D_8002C1B0 != 0)
  {
    u16 width = D_8002C110;
    u16 height = D_8002C112;
    f32 scale = *((f32 *) 0x216064);
    f32 w = (f32)(width >> 1);
    f32 h = (f32)(height >> 1);
    f32 scale2 = scale;
    func_8022EF10(w, h, scale2, scale, (D_80036B18) ? (2) : (1), 0x46, D_8007BAD8);
  }
}

