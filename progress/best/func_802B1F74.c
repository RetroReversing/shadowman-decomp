typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec802B1F74;
typedef struct 
{
  u8 unk0[0x18];
  f32 unk18;
  f32 unk1C;
  f32 unk20;
  Vec802B1F74 unk24;
  f32 unk30;
  u8 unk34[0x30];
  s32 unk64;
  s32 unk68;
  s32 unk6C;
  u8 unk70;
  u8 pad71[0xF];
  s32 unk80;
  u8 pad84[0xC];
} Fx802B1F74;
void *func_8021E37C(s32);
s32 func_80222D10(void *, u32, s32, s32 *, void *);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_802A5D00(void *, void *);
f32 func_802A65D0(void *, f32, f32);
extern s32 *D_8002C1B0;
extern s32 D_8002C804;
extern s32 D_80036B9C;
extern void *D_8005EA2C;
typedef struct 
{
  unsigned int field_0;
  int field_4;
} __repair_record_temp_s0_2;
typedef struct 
{
  char pad0[0xC];
  void *mC;
  char pad10[0x1C];
  f32 m2C;
  f32 m30;
  char pad34[0x20];
  union 
  {
    Vec802B1F74 pos;
    struct 
    {
      f32 m54;
      f32 m58;
      f32 m5C;
    } coords;
  } location;
  f32 m60;
} Rec_func_802B1F74_arg0;
typedef struct 
{
  char pad0[0x8];
  f32 m8;
  f32 mC;
  f32 m10;
} Rec_func_802B1F74_temp_v1;
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
  char pad6[0xA];
  s16 m10;
  char pad12[0xE];
  s16 m20;
  char pad22[0xE];
  s16 m30;
} Rec_func_802B1F74_var_a2;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_802B1F74_D_8005EA2C;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802B1F74_temp_v1_2;
typedef struct 
{
  char pad0[0x8];
  f32 m8;
  f32 mC;
  f32 m10;
} Rec_func_802B1F74_var_a3;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802B1F74_temp_v1_3;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802B1F74_temp_v1_4;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_temp_v0_2;
typedef struct 
{
  char pad0[0x34];
  u8 m34;
  u8 m35;
} Rec_func_802B1F74_D_8002C1B0;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_temp_t0;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_var_a2_2;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_temp_v1_5;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_temp_v1_6;
typedef struct 
{
  char pad0[0x6];
  s16 m6;
  s16 m8;
  s16 mA;
  s8 mC;
  s8 mD;
  s8 mE;
  s8 mF;
} Rec_func_802B1F74_var_v1_2;
void func_802B1F74(void *arg0)
{
  f32 sp18[3];
  f32 sp28[3];
  Fx802B1F74 fx;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f2;
  f32 temp_f3;
  f32 temp_f4;
  f32 temp_f9;
  f32 temp_f9_2;
  f32 temp_f9_3;
  f32 temp_f9_4;
  f32 temp_f9_5;
  f32 temp_f9_6;
  f32 var_f0;
  f32 var_f3;
  s32 temp_s0;
  s32 temp_v0;
  s32 var_a0;
  
  s32 var_t0;
  s32 var_t2;
  s32 var_t4;
  
  u32 temp_t6;
  u32 temp_t7;
  u32 temp_v0_3;
  u32 var_a1;
  u32 var_t1;
  u32 var_t1_2;
  void *temp_s0_2;
  void *temp_t0;
  void *temp_v0_2;
  
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *var_a2;
  void *var_a2_2;
  void *var_a3;
  void *var_v1_2;
  s32 __repair_narrow_var_t2;
  temp_s0 = ((s32) ((Rec_func_802B1F74_arg0 *) arg0)->m60) * 0x10;
  fx.unk80 = func_80296738(D_8002C804) + temp_s0;
  if (fx.unk80 != 0)
  {
    fx.unk24 = ((Rec_func_802B1F74_arg0 *) arg0)->location.pos;
    fx.unk64 = func_802968C0(0x1C, 0.0f);
    fx.unk20 = 0.0f;
    fx.unk18 = 0.0f;
    fx.unk6C = 0;
    fx.unk68 = 0;
    fx.unk70 = 0xFF;
    fx.unk1C = *((f32 *) 0x2169B0);
    fx.unk30 = func_802A65D0(arg0, 1.0f, 0.95f);
    func_802A5D00(arg0 + 0x6C, fx.unk34);
    func_8025DD7C(&fx, 2, 0x46, -1);
  }
  temp_s0_2 = ((Rec_func_802B1F74_arg0 *) arg0)->mC;
  if ((temp_s0_2 != NULL) && (((u32) ((__repair_record_temp_s0_2 *) temp_s0_2)->field_0) >= 2U))
  {
    D_8002C1B0 = &D_80036B9C;
    temp_v0_2 = func_8021E37C((((__repair_record_temp_s0_2 *) temp_s0_2)->field_0 - 1) * 4);
    if (temp_v0_2 != NULL)
    {
      temp_v1_5 = temp_v0_2;
      var_t1 = 0;
      var_t0 = ((__repair_record_temp_s0_2 *) temp_s0_2)->field_4;
      temp_t0 = temp_s0_2 + (var_t0 * 0xC);
      temp_f0 = ((Rec_func_802B1F74_temp_v1 *) temp_t0)->m8 - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m54;
      sp28[0] = temp_f0;
      sp18[0] = temp_f0;
      temp_f9 = ((Rec_func_802B1F74_temp_v1 *) temp_t0)->mC - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m58;
      temp_f4 = *((f32 *) 0x2169B4);
      sp28[1] = temp_f9;
      sp18[1] = temp_f9;
      temp_f0_2 = ((Rec_func_802B1F74_temp_v1 *) temp_t0)->m10 - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m5C;
      sp18[1] = temp_f9 + temp_f4;
      sp28[1] = temp_f9 - temp_f4;
      sp28[2] = temp_f0_2;
      sp18[2] = temp_f0_2;
      var_a1 = 0;
      temp_v0 = ((__repair_record_temp_s0_2 *) temp_s0_2)->field_0 - 1;
      if (temp_v0 != 0)
      {
        var_a2 = temp_v0_2;
        do {
var_a3 = temp_t0;
        loop_0:
        {
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m0 = (s16) ((s32) (sp18[0] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m0));
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m2 = (s16) ((s32) (sp18[1] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m4));
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m4 = (s16) ((s32) (sp18[2] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m8));
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m10 = (s16) ((s32) (sp28[0] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m0));
          temp_v1_2 = var_a2 + 0x10;
          ((Rec_func_802B1F74_temp_v1_2 *) temp_v1_2)->m2 = (s16) ((s32) (sp28[1] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m4));
          var_a3 += 0xC;
          var_t0 += 1;
          ((Rec_func_802B1F74_temp_v1_2 *) temp_v1_2)->m4 = (s16) ((s32) (sp28[2] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m8));
          if (var_t0 == temp_v0)
          {
            var_a3 = temp_s0_2;
            var_t0 = 0;
          }
          temp_f3 = ((Rec_func_802B1F74_var_a3 *) var_a3)->m8 - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m54;
          sp28[0] = temp_f3;
          sp18[0] = temp_f3;
          temp_f9_2 = ((Rec_func_802B1F74_var_a3 *) var_a3)->mC - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m58;
          sp28[1] = temp_f9_2;
          do
          {
            sp18[1] = temp_f9_2;
          }
          while (0);
          temp_f9_3 = temp_f9_2 - temp_f4;
          temp_f2 = ((Rec_func_802B1F74_var_a3 *) var_a3)->m10 - ((Rec_func_802B1F74_arg0 *) arg0)->location.coords.m5C;
          sp18[1] = temp_f9_2 + temp_f4;
          sp28[1] = temp_f9_3;
          sp28[2] = temp_f2;
          sp18[2] = temp_f2;
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m20 = (s16) ((s32) (temp_f3 - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m0));
          temp_v1_3 = var_a2 + 0x20;
          ((Rec_func_802B1F74_temp_v1_3 *) temp_v1_3)->m2 = (s16) ((s32) (temp_f9_3 - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m4));
          ((Rec_func_802B1F74_temp_v1_3 *) temp_v1_3)->m4 = (s16) ((s32) (sp28[2] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m8));
          ((Rec_func_802B1F74_var_a2 *) var_a2)->m30 = (s16) ((s32) (sp18[0] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m0));
          temp_v1_4 = var_a2 + 0x30;
          ((Rec_func_802B1F74_temp_v1_4 *) temp_v1_4)->m2 = (s16) ((s32) (sp18[1] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m4));
          var_t1 += 1;
          var_a1 += 4;
          ((Rec_func_802B1F74_temp_v1_4 *) temp_v1_4)->m4 = (s16) ((s32) (sp18[2] - ((Rec_func_802B1F74_D_8005EA2C *) D_8005EA2C)->m8));
          var_a2 += 0x40;
        }

        if (var_t1 < ((u32) (((__repair_record_temp_s0_2 *) temp_s0_2)->field_0 - 1)))
        {
          goto loop_0;
        }
} while (0);
      }
      temp_f0_3 = (((Rec_func_802B1F74_arg0 *) arg0)->m30 / ((Rec_func_802B1F74_arg0 *) arg0)->m2C) * (*((f32 *) 0x2169B8));
      var_f3 = 0.0f;
      temp_f9_4 = *((f32 *) 0x2169BC);
      if (!(temp_f9_4 <= temp_f0_3))
      {
        var_a0 = (s32) temp_f0_3;
      }
      else
      {
        var_a0 = ((s32) (temp_f0_3 - temp_f9_4)); var_a0 = var_a0 | 0x80000000;
      }
      temp_f0_4 = (((Rec_func_802B1F74_arg0 *) arg0)->m30 / ((Rec_func_802B1F74_arg0 *) arg0)->m2C) * (*((f32 *) 0x2169C4));
      temp_f9_5 = *((f32 *) 0x2169C8);
      var_t4 = var_a0;
      if (!(temp_f9_5 <= temp_f0_4))
      {
        var_a0 = (s32) temp_f0_4;
      }
      else
      {
        var_a0 = ((s32) (temp_f0_4 - temp_f9_5)) | 0x80000000;
      }
      temp_f0_5 = (((Rec_func_802B1F74_arg0 *) arg0)->m30 / ((Rec_func_802B1F74_arg0 *) arg0)->m2C) * (*((f32 *) 0x2169CC));
      temp_f9_6 = *((f32 *) 0x2169D0);
      var_t2 = var_a0;
      if (!(temp_f9_6 <= temp_f0_5))
      {
        var_a0 = (s32) temp_f0_5;
      }
      else
      {
        var_a0 = ((s32) (temp_f0_5 - temp_f9_6)) | 0x80000000;
      }
      temp_v0_3 = ((__repair_record_temp_s0_2 *) temp_s0_2)->field_0 - 1;
      var_t1_2 = 0;
      temp_t7 = ((u32) (var_t4 & 0xFF)) / temp_v0_3;
      temp_t6 = ((u32) (var_t2 & 0xFF)) / temp_v0_3;
      if (var_a1 != 0)
      {
        void *temp_t0_a1;
        temp_t0_a1 = temp_v1_5 + 0x10;
        var_a2_2 = temp_v0_2;
        loop_1:
        {
          temp_v1_5 = var_a2_2 + 0x10;
          if (var_t1_2 == 0)
          {
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->m6 = 0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->m8 = 0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->mC = 0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->mD = 0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->mE = 0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->mF = (s8) var_a0;
            ((Rec_func_802B1F74_temp_v0_2 *) temp_v0_2)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->m6 = 0;
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->m8 = (s16) (((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->mC = 0;
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->mD = 0;
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->mE = 0;
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->mF = (s8) var_a0;
            ((Rec_func_802B1F74_temp_t0 *) temp_t0_a1)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
          }
          else
          {
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->m6 = 0;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->m8 = 0;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->mC = 0;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->mD = (s8) var_t4;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->mE = (s8) var_t2;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->mF = (s8) var_a0;
            ((Rec_func_802B1F74_var_a2_2 *) var_a2_2)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->m6 = 0;
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->m8 = (s16) (((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->mC = 0;
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->mD = (s8) var_t4;
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->mE = (s8) var_t2;
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->mF = (s8) var_a0;
            ((Rec_func_802B1F74_temp_v1_5 *) temp_v1_5)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
          }
          temp_v1_6 = var_a2_2 + 0x20;
          if (var_t1_2 == (((__repair_record_temp_s0_2 *) temp_s0_2)->field_0 - 2))
          {
            do
            {
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->m6 = 0;
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->m8 = (s16) (((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mC = 0;
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mD = 0;
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mE = 0;
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mF = (s8) var_a0;
              ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
              var_v1_2 = var_a2_2 + 0x30;
              ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->m6 = 0;
              ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->m8 = 0;
              var_f0 = var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35);
              ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mC = 0;
              ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mD = 0;
              ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mE = 0;
            }
            while (0);
          }
          else
          {
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->m6 = 0;
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->m8 = (s16) (((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mC = 0;
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mD = (s8) var_t4;
            __repair_narrow_var_t2 = (s8) var_t2;
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mE = __repair_narrow_var_t2;
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mF = (s8) var_a0;
            ((Rec_func_802B1F74_temp_v1_6 *) temp_v1_6)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
            var_v1_2 = var_a2_2 + 0x30;
            ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->m6 = 0;
            ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->m8 = 0;
            var_f0 = var_f3 * ((f32) ((Rec_func_802B1F74_D_8002C1B0 *) D_8002C1B0)->m35);
            ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mC = 0;
            ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mD = (s8) var_t4;
            ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mE = (s8) var_t2;
          }
          ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mF = (s8) var_a0;
          ((Rec_func_802B1F74_var_v1_2 *) var_v1_2)->mA = (s16) (((s32) var_f0) << 6);
          var_t4 -= temp_t7;
          var_t2 -= temp_t6;
          var_a2_2 += 0x40;
          var_t1_2 += 4;
          var_f3 += *((f32 *) 0x2169C0);
        }

        if (var_t1_2 < var_a1)
        {
          goto loop_1;
        }
      }
      func_80222D10(temp_v0_2, var_a1, 4, D_8002C1B0, arg0 + 0x54);
    }
  }
}

