#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void *func_8021E37C();
s32 func_8021E81C();
s32 func_8025DAB8();
void *func_80296738();
s32 func_8029A314();
extern void *D_8002C1B0;
extern void *D_8005EA2C;
extern s32 D_8007DB78;
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
} Rec_func_8029A05C_var_a0;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s32 mC;
  char pad10[0x6];
  s16 m16;
  s16 m18;
  s16 m1A;
  s32 m1C;
  char pad20[0x6];
  s16 m26;
  s16 m28;
  s16 m2A;
  s32 m2C;
  char pad30[0x6];
  s16 m36;
  s16 m38;
  s16 m3A;
  s32 m3C;
} Rec_func_8029A05C_temp_v0_2;
void func_8029A05C(void *arg0)
{
    s32 *__base_D_8007DB78;
  f32 __repair_operand;
  union 
  {
    unsigned char bytes[104];
    struct 
    {
      f32 value;
    } view_sp18;
    struct 
    {
      unsigned char pad[8];
      f32 value;
    } view_sp20;
    struct 
    {
      unsigned char pad[12];
      f32 value;
    } view_sp24;
    struct 
    {
      unsigned char pad[20];
      f32 value;
    } view_sp2C;
    struct 
    {
      unsigned char pad[24];
      f32 value;
    } view_sp30;
    struct 
    {
      unsigned char pad[32];
      f32 value;
    } view_sp38;
    struct 
    {
      unsigned char pad[36];
      f32 value;
    } view_sp3C;
    struct 
    {
      unsigned char pad[44];
      f32 value;
    } view_sp44;
    struct 
    {
      unsigned char pad[48];
      f32 value;
    } view_sp48;
    struct 
    {
      unsigned char pad[52];
      f32 value;
    } view_sp4C;
    struct 
    {
      unsigned char pad[56];
      f32 value;
    } view_sp50;
    struct 
    {
      unsigned char pad[64];
      f32 value;
    } view_sp58;
    struct 
    {
      unsigned char pad[72];
      f32 value;
    } view_sp60;
    struct 
    {
      unsigned char pad[76];
      f32 value;
    } view_sp64;
    struct 
    {
      unsigned char pad[84];
      f32 value;
    } view_sp6C;
    struct 
    {
      unsigned char pad[88];
      f32 value;
    } view_sp70;
    struct 
    {
      unsigned char pad[96];
      f32 value;
    } view_sp78;
  } m;
  char *var_v1;
  f32 temp_fv0;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0_5;
  f32 temp_fv0_6;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1f;
  u32 var_a2;
  void *temp_v0;
  void *temp_v0_2;
  void *var_a0;
  __base_D_8007DB78 = &D_8007DB78;
  *((f32 *) (((char *) arg0) + 0)) = (*((f32 *) (((char *) arg0) + 0))) + ((*((f32 *) (((char *) arg0) + 0x18))) * (*((f32 *) (((char *) (__base_D_8007DB78)) + 0x14))));
  *((f32 *) (((char *) arg0) + 4)) = (((*((f32 *) (((char *) arg0) + 0x1C))) * (*((f32 *) (((char *) (__base_D_8007DB78)) + 0x14))))) + ((*((f32 *) (((char *) arg0) + 4))));
  *((f32 *) (((char *) arg0) + 0x4C)) = ((*((f32 *) 0x215A8C))) + ((*((f32 *) (((char *) arg0) + 0x4C))));
  *((f32 *) (((char *) arg0) + 8)) = (*((f32 *) (((char *) arg0) + 8))) + ((*((f32 *) (((char *) arg0) + 0x20))) * (*((f32 *) (((char *) (__base_D_8007DB78)) + 0x14))));
  do { __repair_operand = *((f32 *) (((char *) arg0) + 0x58)); } while (0);
  temp_fv0f = (f32) (((s32) (*((f32 *) (((char *) arg0) + 0x50)))) - 1); temp_fv0 = __repair_operand + ((*((f32 *) (((char *) arg0) + 0x5C))) * (*((f32 *) (((char *) (__base_D_8007DB78)) + 0x14))));
  *((f32 *) (((char *) arg0) + 0x58)) = temp_fv0;
  if (temp_fv0f < temp_fv0)
  {
    *((f32 *) (((char *) arg0) + 0x58)) = temp_fv0f;
    *((s32 *) (((char *) arg0) + 0x54)) = 0;
  }
  temp_v0 = func_80296738(*((s32 *) (((char *) arg0) + 0x6C))); D_8002C1B0 = temp_v0;
  if ((temp_v0 != NULL) && ((temp_v0_2 = func_8021E37C(4), temp_v0_2 != NULL)))
  {
    do
    {
      func_8025DAB8(((s8 *) arg0) + 0x24, &m.view_sp58.value);
    }
    while (0);
    var_a2 = 0; var_a0 = temp_v0_2; temp_fv0 = -(*((f32 *) (((char *) arg0) + 0x4C))); do { m.view_sp2C.value = temp_fv0; } while (0); do { m.view_sp20.value = temp_fv0; } while (0); temp_fv0_3 = *((f32 *) (((char *) arg0) + 0x4C)); m.view_sp44.value = temp_fv0_3; m.view_sp38.value = temp_fv0_3; temp_fv0_4 = -(*((f32 *) (((char *) arg0) + 0x4C))); m.view_sp3C.value = temp_fv0_4; m.view_sp18.value = temp_fv0_4; temp_fv0_5 = *((f32 *) (((char *) arg0) + 0x4C)); var_v1 = &m.view_sp18.value; do { m.view_sp30.value = temp_fv0_5; } while (0); do { do { do { m.view_sp24.value = temp_fv0_5; } while (0); } while (0); } while (0);
    __repair_rows:
    {
      temp_fv1f = (((*((f32 *) (((char *) var_v1) + 0))) * m.view_sp58.value) + ((*((f32 *) (((char *) var_v1) + 8))) * m.view_sp60.value)) + (*((f32 *) (((char *) arg0) + 0))); m.view_sp48.value = temp_fv1f; do { m.view_sp4C.value = (((*((f32 *) (((char *) var_v1) + 0))) * m.view_sp64.value) + ((*((f32 *) (((char *) var_v1) + 8))) * m.view_sp6C.value)) + (*((f32 *) (((char *) arg0) + 4))); } while (0); m.view_sp50.value = (((*((f32 *) (((char *) var_v1) + 0))) * m.view_sp70.value) + ((*((f32 *) (((char *) var_v1) + 8))) * m.view_sp78.value)) + (*((f32 *) (((char *) arg0) + 8)));
      ((Rec_func_8029A05C_var_a0 *) var_a0)->m0 = (s16) ((s32) (temp_fv1f - (*((f32 *) (((char *) D_8005EA2C) + 0)))));
      ((Rec_func_8029A05C_var_a0 *) var_a0)->m2 = (s16) ((s32) (m.view_sp4C.value - (*((f32 *) (((char *) D_8005EA2C) + 4))))); var_a2 += 1; var_v1 += 0xC;
      ((Rec_func_8029A05C_var_a0 *) var_a0)->m4 = (s16) ((s32) (m.view_sp50.value - (*((f32 *) (((char *) D_8005EA2C) + 8))))); var_a0 += 0x10;
    }

    if (var_a2 < 4U)
    {
      goto __repair_rows;
    }
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m6 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->mA = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m8 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->mC = -0x80;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m16 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m1A = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m1C = -0x80;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m26 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m18 = (s16) ((*((u8 *) (((char *) D_8002C1B0) + 0x34))) << 6); temp_fv0f_2 = *((f32 *) 0x215A90);
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m28 = (s16) ((*((u8 *) (((char *) D_8002C1B0) + 0x34))) << 6);
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m2C = -0x80;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m36 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m38 = 0;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m2A = (s16) ((*((u8 *) (((char *) D_8002C1B0) + 0x35))) << 6);
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m3C = -0x80;
    ((Rec_func_8029A05C_temp_v0_2 *) temp_v0_2)->m3A = (s16) ((*((u8 *) (((char *) D_8002C1B0) + 0x35))) << 6); temp_fv0_6 = *((f32 *) (((char *) arg0) + 0x58));
    if (!(temp_fv0f_2 <= temp_fv0_6))
    {
      func_8029A314(-0x80, D_8005EA2C, var_a2);
    }
    else
      if (D_8002C1B0 != NULL)
    {
      func_8021E81C(temp_v0_2, 0, 0, 4, 0, D_8002C1B0 + ((((s32) (temp_fv0_6 - temp_fv0f_2)) | 0x80000000) * 0x10));
    }
  }
}

