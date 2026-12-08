s32 func_80235F38(s32);
s32 func_802401D0(f32 *, f32 *, f32);
s32 func_80296F90(void *, s32);
s32 func_802D0B28(s32, s32, s32);
extern s32 D_8002D2B4;
extern s32 D_80036B1C;
extern s32 D_80036C90;
extern s32 D_8005EA14;
extern s32 D_80061A10;
extern s32 D_8006A5B4;
typedef struct { f32 x, y, z; } F32x3;
extern f32 D_8005EA40;
extern f32 D_8005EA44;
extern f32 D_8005EA48;
extern f32 D_8005EA4C;
extern F32x3 D_8007DB88;
typedef struct {
  u8 pad00[0x78];
  s32 f78;
  u8 pad7C[4];
  f32 f80;
  f32 f84;
  f32 f88;
  s32 f8C;
  s32 f90;
} T_8006A510;
extern T_8006A510 D_8006A510;
typedef struct {
  u8 pad00[0x14];
  f32 f14;
} T_8007DB78;
extern T_8007DB78 D_8007DB78;
typedef struct {
  F32x3 sp10;
  f32 pad0C;
  F32x3 sp20;
  f32 pad1C;
  F32x3 sp30;
  f32 pad2C;
  F32x3 sp40;
  f32 pad3C;
} LocalLayout;

s32 func_802973F4(void *arg0, f32 arg1)
{
  LocalLayout v;
  f32 temp_fa0;
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_ft2;
  f32 temp_ft2f;
  f32 temp_ft3;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_t1_1;
  f32 temp_t1_2;
  s32 var_s3;

  var_s3 = 1;
  if (*(f32 *)((s8 *)arg0 + 0x18) == 0.0f) {
    if (*(f32 *)((s8 *)arg0 + 0x1C) == 0.0f) {
      if (*(f32 *)((s8 *)arg0 + 0x20) == 0.0f) {
        var_s3 = 0;
      }
    }
  }
  if ((var_s3 & 0xFF) == 0) {
    goto tail;
  }

  v.sp20 = *(F32x3 *)arg0;
  v.sp10 = v.sp20;
  v.sp20.x += (*(f32 *)((s8 *)arg0 + 0x18)) * D_8007DB88.y;
  v.sp20.y += (*(f32 *)((s8 *)arg0 + 0x1C)) * D_8007DB88.y;
  v.sp20.z += (*(f32 *)((s8 *)arg0 + 0x20)) * D_8007DB88.y;
  if (func_802D0B28(D_8005EA14, D_8002D2B4, 0) != 0) {
  D_8006A5B4 = 1;
  func_802401D0(&v.sp10.x, &v.sp20.x, 4.0f);
  if (D_8006A510.f78 == 1) {
    *(f32 *)((s8 *)arg0 + 0x00) = D_8006A510.f80;
    *(f32 *)((s8 *)arg0 + 0x04) = D_8006A510.f84;
    *(f32 *)((s8 *)arg0 + 0x08) = D_8006A510.f88;
    if (v.sp20.y <= D_8006A510.f84) {
      *(F32x3 *)((s8 *)arg0 + 0x18) = *(F32x3 *)&D_80036B1C;
      __shared_return_0:
    return 0;
    }
    D_80061A10 = D_8006A510.f8C;
    func_80235F38(D_8006A510.f90);
    v.sp30 = *(F32x3 *)((s8 *)arg0 + 0x18);
    temp_ft3 = v.sp30.x;
    temp_ft3 *= D_8005EA44;
    temp_ft2f = -D_8005EA4C;
    temp_fa0 = v.sp30.z * temp_ft2f;
    temp_t1_1 = (v.sp30.x * D_8005EA4C) + (v.sp30.z * D_8005EA44);
    temp_fv0f = -D_8005EA48;
    temp_ft2 = (v.sp30.y * D_8005EA40) + (temp_t1_1 * temp_fv0f);
    temp_ft3 = temp_ft3 + temp_fa0;
    temp_ft1 = -temp_ft2;
    temp_t1_2 = (v.sp30.y * D_8005EA48) + (temp_t1_1 * D_8005EA40);
    temp_fv0f_2 = (temp_ft1 * temp_fv0f) + (temp_t1_2 * D_8005EA40);
    temp_ft0 = (temp_ft3 * D_8005EA44) + (temp_fv0f_2 * D_8005EA4C);
    v.sp40.x = temp_ft3;
    v.sp40.y = temp_ft2;
    v.sp40.z = temp_t1_2;
    v.sp40.y = temp_ft1;
    v.sp30.y = (temp_ft1 * D_8005EA40) + (temp_t1_2 * D_8005EA48);
    v.sp30.x = temp_ft0;
    v.sp30.z = (temp_ft3 * temp_ft2f) + (temp_fv0f_2 * D_8005EA44);
    *(f32 *)((s8 *)arg0 + 0x18) = temp_ft0 * arg1;
    *(f32 *)((s8 *)arg0 + 0x1C) = v.sp30.y * arg1;
    *(f32 *)((s8 *)arg0 + 0x20) = v.sp30.z * arg1;
    if (*(s32 *)((s8 *)arg0 + 0x48) == (s32)&D_80036C90) {
      func_80296F90(arg0, 0);
      goto __shared_return_0;
    }
    goto __shared_return_0;
  }
  goto tail;

tail:
  if (*(f32 *)((s8 *)arg0 + 0x54) != 0.0f) {
    *(f32 *)((s8 *)arg0 + 0x00) += (*(f32 *)((s8 *)arg0 + 0x18)) * D_8007DB88.y;
  }
  *(f32 *)((s8 *)arg0 + 0x04) += (*(f32 *)((s8 *)arg0 + 0x1C)) * D_8007DB78.f14;
  *(f32 *)((s8 *)arg0 + 0x08) += (*(f32 *)((s8 *)arg0 + 0x20)) * D_8007DB78.f14;
  return var_s3;
    }
    goto __shared_return_0;
}
