typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad[0x1C];
  f32 rot;
  u8 pad20[4];
  Vec3 pos;
} Obj93;
s32 func_80109318(s32, void *, s32);
s32 func_80113AD0();
s32 func_80239A3C(f32);
s32 func_8023DF7C(void *, void *, s32, s32, s32, s32);
f32 func_802403D4(Vec3 *, Vec3 *, f32);
f32 func_802BAAF8(Vec3 *, Vec3 *, f32);
extern f32 D_8002D390[3][3];
extern s32 D_8002D420;
extern s32 D_8002D424;
extern s32 D_8002DBD0[];
extern s32 D_80052770[];
extern s32 D_8006A5B4;
extern f32 D_80074BC0;
extern s32 D_80075518;
extern Obj93 D_80075568;
extern s32 D_8007558C;
extern f32 D_8007BD90[];
extern s32 D_8007BE30;
extern void *D_8007BE7C;
inline static void mtx_mul(Vec3 *out, Vec3 *in, f32 (*m)[3])
{
  out->x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  out->y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

void func_802C93DC(void)
{
  Vec3 v;
  Vec3 t;
  f32 r;
  u8 *s3;
  s3 = *((u8 **) ((*((u8 **) (((u8 *) D_8007BE7C) + 0x88))) + 0xC));
  v.x = 0.0f;
  v.y = *((f32 *) 0x2185A8);
  v.z = *((f32 *) 0x2185AC);
  func_80239A3C(D_80075568.rot);
  mtx_mul(&t, &v, D_8002D390);
  r = *((f32 *) 0x2185B0);
  t.x += D_80075568.pos.x;
  t.y += D_80075568.pos.y;
  t.z += D_80075568.pos.z;
  if (func_802BAAF8(&D_80075568.pos, &t, r) != 0.0f)
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
  }
  v = D_80075568.pos;
  D_8006A5B4 = 3;
  v.y += *((f32 *) 0x2185B4);
  v.z += r;
  v.x += r;
  if (func_802403D4(&D_80075568.pos, &v, 5.0f) == 0.0f)
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
  }
  {
    f32 d;
    if (D_8007BE30 == (-1))
    {
      d = D_8007BD90[1] + (D_80074BC0 * (*((f32 *) 0x2185B8)));
    }
    else
    {
      d = D_8007BD90[1] - (D_80074BC0 * (*((f32 *) 0x2185BC)));
    }
 do { D_8007BD90[1] = d; } while (0);
  }
  if (D_8002D424 & 0x80)
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
  }
  if (!(D_8002D420 & 2))
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x37, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[6] != 0)
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x56, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[2] != 0)
  {
    func_8023DF7C(&D_80075568, &D_80075518, 0x57, 0xA, 0x28, 2);
  }
  if ((((u32) (s3[0x28] - 2)) >= 2) && ((func_80113AD0() & 0x1F) <= D_80052770[1]))
  {
    func_80109318(0x130, &D_8007558C, 0);
  }
}
