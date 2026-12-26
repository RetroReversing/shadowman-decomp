s32 queuePointEffect(void *, s32, s32);
s32 randomInt();
f32 randomFloatUpTo(f32 a);
s32 func_802A7CD4();
typedef struct 
{
  char pad0[0x1C];
  s32 f1C;
  char pad1[0x18];
  f32 f38;
  char pad2[0x0C];
  s8 f48;
  u8 f49;
  u8 f4A;
  char pad3[5];
  u8 f50;
  s8 f51;
  char pad4[2];
  char f54[0x30];
  f32 f84;
  f32 f88;
  f32 f8C;
  f32 f90;
  f32 f94;
  f32 f98;
} Obj;
inline static f32 inline_fn(f32 *arg0)
{
  return *arg0;
}

void func_802B4218(Obj *arg0)
{
  s32 pitch;
  f32 temp_fs0;
  f32 temp_fv0;
  s32 temp_ret;
  s32 temp_ret_2;
  s32 temp_ret_3;
  u8 flags;
  func_802A7CD4();
  arg0->f49 = 0xB4;
  arg0->f4A = 0xFF;
  flags = arg0->f50;
  temp_fv0 = inline_fn((f32 *) 0x216A64);
  arg0->f48 = 0;
  arg0->f50 = flags | 1;
  arg0->f38 = temp_fv0;
  temp_ret = randomInt();
  arg0->f84 = (f32) (temp_ret % 360);
  temp_ret_2 = randomInt((temp_ret / 360) * 3);
  arg0->f88 = (f32) (temp_ret_2 % 360);
  temp_ret_3 = randomInt((temp_ret_2 / 360) * 3);
  temp_fs0 = *((f32 *) 0x216A68);
  arg0->f8C = (f32) (temp_ret_3 % 360);
  arg0->f90 = (f32) (randomFloatUpTo(temp_fs0) + temp_fs0);
  arg0->f94 = (f32) (randomFloatUpTo(temp_fs0) + temp_fs0);
  temp_fv0 = randomFloatUpTo(temp_fs0) + temp_fs0;
  arg0->f50 |= 2;
  { extern s16 D_00216C1C; pitch = D_00216C1C; }
  arg0->f51 = 0;
  arg0->f98 = temp_fv0;
  arg0->f1C = queuePointEffect(arg0->f54, 0x7F, pitch);
}



