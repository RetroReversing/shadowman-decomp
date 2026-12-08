typedef struct 
{
  u8 pad0[0x24];
  f32 x;
  f32 y;
  f32 z;
} A;
typedef struct 
{
  u8 pad0[0x3B];
  u8 x3b;
  u8 p3c[8];
  s32 flags;
  u8 p48[0x48];
  s16 s90;
  s16 s92;
  u8 p94[8];
  s16 s9c;
  u8 p9e[4];
  s16 sa2;
  u8 pa4[2];
  s16 sa6;
  u8 pa8[8];
  f32 b0;
  f32 b4;
  f32 b8;
  f32 fbc;
} B;
extern A *D_8006A4FC;
extern B *D_8007AFF8;
extern void func_8027003C(void);
extern void func_8027006C(void);
extern u32 func_80113AD0(void);
extern s32 func_8027206C(s32, s32);
inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x66666667LL;
}

void func_80280FE4(void)
{
  s32 r;
  s32 q;
  s32 temp2;
  s32 temp3;
  f32 temp;
  f32 temp4;
  s32 temp5;
  func_8027003C();
  D_8007AFF8->s90 = 0; temp4 = *((f32 *) 0x214AD4); temp = temp4; D_8007AFF8->x3b = 1; D_8007AFF8->fbc = temp;
 if (1) { } if (1) { } if (1) { } if (1) { } if (1) { } if (1) { }
  D_8007AFF8->sa2 = 0x32;
  D_8007AFF8->b0 = D_8006A4FC->x; D_8007AFF8->b4 = D_8006A4FC->y; D_8007AFF8->b8 = D_8006A4FC->z; D_8007AFF8->s92 = 3;
  r = func_80113AD0(); temp5 = r % 10; temp2 = (((s32) (inline_fn(r) >> 32)) >> 2) - (r >> 31); D_8007AFF8->flags |= 0x20000; D_8007AFF8->flags |= 0x20000080;
  D_8007AFF8->s9c = r % 10;
  D_8007AFF8->sa6 = func_80113AD0() & 0x7e;
  func_8027206C(4, 0x4b);
  func_8027006C();
}
