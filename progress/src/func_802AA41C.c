typedef struct { f32 x, y, z; } Vec_AA41C;
typedef struct { u8 pad0[0x1C]; s32 unk1C; u8 pad20[0x34]; Vec_AA41C pos; u8 pad60[0xC]; u8 unk6C[1]; } Obj_AA41C;
s32 queuePointEffect(Vec_AA41C *, s32, s16);
void func_80239A94(f32);
void makeDirectionMatrix(void *, f32 *);
void spawnEffectNode(Vec_AA41C *, Vec_AA41C *, void *, s32, s32, s32);
extern const s16 D_216C26;
extern u8 D_217A8C[];
extern f32 D_8002D3C0[9];
extern Vec_AA41C D_80036DF0;
inline static void mul_AA41C(Vec_AA41C *out, Vec_AA41C *in, f32 *m)
{
  f32 x = ((in->x * m[0]) + (in->y * m[1])) + (in->z * m[2]);
  f32 y = ((in->x * m[3]) + (in->y * m[4])) + (in->z * m[5]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[6]) + (in->y * m[7])) + (in->z * m[8]);
}

void func_802AA41C(Obj_AA41C *obj)
{
  Vec_AA41C a;
  Vec_AA41C b;
  f32 m[12];
  u32 i;
  f32 angle;
  f32 step;
  Vec_AA41C *src;
  makeDirectionMatrix(obj->unk6C, m);
  step = 120.0f;
  for (i = 0, angle = 0.0f; i < 3; i++)
  {
    func_80239A94(angle);
    src = &D_80036DF0;
    mul_AA41C(&a, src, D_8002D3C0);
    angle += step;
    mul_AA41C(&b, &a, m);
    spawnEffectNode(&obj->pos, &b, D_217A8C, 2, 0, 0);
  }
  obj->unk1C = queuePointEffect(&obj->pos, 0x7F, D_216C26);
}
