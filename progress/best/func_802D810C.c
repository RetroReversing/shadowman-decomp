s32 func_80104BF0(s32 *, s32);
void func_80107D8C(s32, s16, s32, s32);
void func_80109D88(void);
s32 func_80221E98(s32);
void func_80225570(void);
void func_80229470(s32);
typedef struct { s32 unk0, unk4, unk8; } Obj;
typedef union { u16 h; u32 w; } U16U32;
typedef struct { Obj *ptr; s32 unk4; s32 unk8; U16U32 unkC; } Global;
typedef struct {
  u8 pad0[2];
  u8 f2;
  u8 pad3[1];
  u8 f4;
  u8 pad5[5];
  u8 fA;
  u8 padB[1];
  u8 fC;
  u8 padD[0x7F];
  u8 f8C;
  u8 f8D;
  u8 pad8E[2];
  s32 f90;
} State;
Obj *func_8022ADB0(s32 *, s32, s32 *);
s32 func_8022D430();
s32 func_8022DAF0(u16);
void func_8022DDD0(s32, s32, s32, s32, s32);
void func_8022E66C(void);
void func_80236750(s32 *);
void func_80262CA0(void);
void func_80268E9C(void);
void func_80296640(void);
void func_802DA500(void);
void func_802DB660(void);
extern s32 D_21A15C;
extern s32 D_2D6D80;
extern s32 D_2D7DD0;
extern s32 D_2D8010;
extern u32 D_80000318;
extern u16 D_80000320;
extern u16 D_80000322;
extern s8 D_8001E400;
extern s8 D_8002C1BC;
extern s32 D_8002D18C;
extern s32 D_800305B8;
extern f32 D_800460D8;
extern s32 D_8004ADF8;
extern s32 D_8004AE08;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern u16 D_8004DF18;
extern s32 *D_80052778;
extern u8 D_80059084;
extern s32 D_80059818;
extern s32 *D_8005EA2C;
extern u8 D_800752D8;
extern s32 D_80075F50;
extern s32 D_8007DAC0;
extern Global D_8007DB68;
extern State D_8007DB78;
extern s8 D_8007DB82;

typedef struct { s32 v[5]; } Vec5;

void func_802D810C(void)
{
  Vec5 sp18;
  s32 *var_v1;
  s32 *var_a0;
  s32 *var_v0;
  s32 temp_v0;
  s32 var_a1;
  u16 *var_v1_2;
  u16 temp_a0;

  sp18 = *(Vec5 *) &D_2D6D80;
  func_80109D88();
  D_8002D18C = func_80221E98(0x35);
  func_80225570();
  func_802DB660();
  D_8007DB68.ptr = func_8022ADB0(&D_8004ADF8, 0, sp18.v);
  D_8007DB68.unkC.h = 0x708;
  D_8007DB68.unk4 = 0;
  D_80000320 = 0;
  D_8007DB68.unkC.w = (s32) D_8007DB68.unkC.w & 0xFFFF7FFF & (~0x7F00);
  func_8022E66C();
  if (D_8007DB78.f90 != 3)
  {
    func_80268E9C();
  }
  D_8007DB78.f4 = 1;
  D_8007DB78.f8C = 3;
  D_8007DB78.f8D = 0;
  D_800305B8 = 0;
  if (D_80000318 > 0x400000U)
  {
    D_800460D8 = *((f32 *) 0x2D6D94);
  }
  else
  {
    D_800460D8 = 0;
  }
  var_a1 = 0;
  var_a0 = &D_8007DAC0;
  var_v1 = &D_21A15C;
  do
  {
    temp_v0 = *((s32 *) ((char *) var_v1 + 8));
    var_v1 += 5;
    var_a1 += 1;
    *var_a0 = temp_v0;
    var_a0 += 1;
  }
  while (var_a1 < 0x29);
  func_80236750(var_a0);
  func_80262CA0();
  D_8005EA2C = &D_800752D8;
  *((f32 *) ((char *) &D_800752D8 + 0x104)) = *((f32 *) 0x2D6D98);
  func_80296640();
  D_8007DB68.unk8 = func_80104BF0(&D_8004AE08, 0x36);
  switch ((u32) D_8007DB78.f90)
  {
    case 0:
      func_80107D8C(0, 0x4B, 0, 0x7F);
      func_8022DDD0(1, 0x1E, 0, 0, 0);
      D_80000322 = 0;
      D_8007DB78.f90 = 1;
      D_8007DB78.f2 = 1;
      D_8007DB78.fA = 1;
      D_8007DB78.f8C = 5;
      if (func_8022D430() == 0)
      {
        D_8001E400 = 0;
        D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x140;
      }
      else if (!(D_80059084 & 1))
      {
        D_8001E400 = 0;
        D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x3C0;
      }
      else
      {
        D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8;
      }
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      D_8007DB82 = 1;
      goto block_23;

    case 1:
      D_8007DB78.f8C = 5;
      D_8007DB78.f2 = 1;
      D_8007DB78.fA = 1;
      D_8007DB68.unkC.w = (s32) (((s32) D_8007DB68.unkC.w & (~0x7F00)) | 0x200);
      func_8022DDD0(4, 0x3C, 0, 0, 0);
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      goto block_23;

    case 2:
      if ((s32) (D_8004DF18 << 16) >> 16 != 0x4B)
      {
        func_80107D8C(0, 0x4B, 0, 0x7F);
      }
      func_8022DDD0(1, 0x1E, 0, 0, 0);
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x28;
      goto block_23;

    case 3:
      D_8007DB78.f8C = 1;
      D_8007DB78.f8D = 1;
      D_80075F50 = 0;
      D_8002C1BC = 1;
      D_80052778 = &D_2D8010;
      func_80107D8C(0, -1, 0, 0x7F);
      block_23:
      var_v0 = &D_80059818;
      var_v1_2 = &D_80000322;
      break;

    default:
      var_v0 = (s32 *) 0x80060000;
      var_v1_2 = (u16 *) 0x80000000;
      break;
  }
  temp_a0 = *var_v1_2;
  if ((*var_v0) != (*var_v1_2))
  {
    func_8022DAF0(temp_a0);
  }
  func_80229470(D_8007DB68.ptr->unk4);
  func_802DA500();
  D_8004AEB0 = 0;
  D_8004AEB4 = 0;
}
