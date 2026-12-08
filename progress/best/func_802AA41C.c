typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec_AA41C;
typedef struct
{
  u8 pad0[0x1C];
  s32 unk1C;
  u8 pad20[0x34];
  Vec_AA41C pos;
  u8 pad60[0xC];
  u8 unk6C[1];
} Obj_AA41C;
s32 func_80109918(Vec_AA41C *, s32, s16);
void func_80239A94(f32);
void func_802A5D00(void *, f32 (*)[3]);
void func_802A5EC4(Vec_AA41C *, Vec_AA41C *, void *, s32, s32, s32);
extern u8 D_217A8C[];
extern f32 D_8002D3C0[3][3];
extern Vec_AA41C D_80036DF0;
inline static void mul_AA41C(Vec_AA41C *out, Vec_AA41C *in, f32 (*m)[3])
{
  f32 x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  f32 y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

void func_802AA41C(Obj_AA41C *obj)
{
    Vec_AA41C *__base_D_80036DF0;
  Vec_AA41C a;
  Vec_AA41C b;
  f32 m[4][3];
  u32 i;
  f32 angle;
  f32 step;
  func_802A5D00(obj->unk6C, m);
  i = 0;
  step = *(f32 *) 0x216468;
  angle = 0.0f;
  for (; i < 3; i++)
  {
    func_80239A94(angle);
    __base_D_80036DF0 = &D_80036DF0;
    mul_AA41C(&a, __base_D_80036DF0, D_8002D3C0);
    angle += step;
    mul_AA41C(&b, &a, m);
    func_802A5EC4(&obj->pos, &b, D_217A8C, 2, 0, 0);
  }
  obj->unk1C = func_80109918(&obj->pos, 0x7F, *(s16 *) 0x216C26);
}
