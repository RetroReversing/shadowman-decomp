void *func_8021E37C(s32);
s32 func_80222D10(void *, u32, s32, void *, void *);
s32 func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
s32 func_802A5D00(void *, void *);
f32 func_802A65D0(void *, f32, f32);
extern void *D_8002C1B0;
extern s32 D_8002C7A4;
typedef struct 
{
  char pad0[0xC];
  void *mC;
  char pad10[0x1C];
  f32 m2C;
  f32 m30;
  char pad34[0x20];
  f32 m54;
  f32 m58;
  f32 m5C;
  char pad60[0x28];
  f32 m88;
} Rec_func_802A9D24_arg0;
typedef struct 
{
  s32 m0;
  char pad4[0x1C];
  void *m20;
} Rec_func_802A9D24_temp_t1;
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
} Rec_func_802A9D24_var_a0_2;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802A9D24_temp_v1;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802A9D24_temp_v1_2;
typedef struct 
{
  char pad0[0x2];
  s16 m2;
  s16 m4;
} Rec_func_802A9D24_temp_v1_3;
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
} Rec_func_802A9D24_var_a2_2;
typedef struct 
{
  char pad0[0x34];
  u8 m34;
  u8 m35;
} Rec_func_802A9D24_D_8002C1B0;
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
} Rec_func_802A9D24_temp_v1_4;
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
} Rec_func_802A9D24_temp_v1_5;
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
} Rec_func_802A9D24_temp_a0;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} TrailOrigin;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
  u16 flag;
  s16 s;
  s16 t;
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} TrailVertex;
typedef struct 
{
  u8 pad00[0x18];
  f32 zeroX;
  f32 height;
  f32 zeroZ;
  TrailOrigin origin;
  f32 scale;
  u8 transform[0x30];
  s32 texture;
  s32 zero68;
  s32 zero6C;
  u8 alpha;
  u8 pad71[0xF];
  s32 displayList;
  u8 pad84[8];
} TrailDraw;
void func_802A9D24(void *arg0)
{
  TrailDraw draw;
  volatile f32 spA8[3];
  volatile f32 spB8[3];
  u8 spCF;
  u8 spD7;
  volatile u8 spDF;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f0_6;
  f32 temp_f0_7;
  f32 temp_f0_8;
  f32 temp_f2;
  f32 temp_f7;
  f32 temp_f7_2;
  f32 temp_f7_3;
  f32 temp_f7_4;
  f32 var_f3;
  f32 step;
  s32 temp_a3;
  s32 var_a0;
  s32 var_a0_3;
  
  s32 var_a1;
  u32 var_a2;
  s32 var_a3;
  s32 var_t2;
  s32 var_t3;
  s32 var_t4;
  s32 var_t6;
  s32 var_t7;
  s32 var_t8;
  s32 var_t9;
  s32 var_v1;
  u32 var_s1;
  u32 var_t0;
  void *temp_a0;
  void *temp_t1;
  s32 temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  TrailVertex *var_a0_2;
  void *var_a2_2;
  float temp;
  int late_zero;
  s32 __repair_narrow_var_t8;
  loop_goto_1:
  {
    temp_v0 = func_80296738(D_8002C7A4);
  }
  if (0)
  {
      goto loop_goto_1;
  }
  draw.displayList = temp_v0;
  if (temp_v0 != 0)
  {
    temp_v0_2 = func_8021E37C(0x258);
    if (temp_v0_2 != NULL)
    {
      draw.origin = *((TrailOrigin *) (((u8 *) arg0) + 0x54));
      temp = 0.0f;
      draw.texture = func_802968C0(0x16, temp);
      draw.zeroZ = temp;
      draw.zeroX = temp;
      draw.zero6C = 0;
      draw.zero68 = 0;
      draw.alpha = 0xFF;
      draw.height = ((Rec_func_802A9D24_arg0 *) arg0)->m88;
      draw.scale = func_802A65D0(arg0, 1.0f, 0.95f);
      func_802A5D00(arg0 + 0x6C, draw.transform);
      temp_f0 = (((Rec_func_802A9D24_arg0 *) arg0)->m30 / ((Rec_func_802A9D24_arg0 *) arg0)->m2C) * (*((f32 *) 0x216444));
      temp_f7 = *((f32 *) 0x216448);
      if (!(temp_f7 <= temp_f0))
      {
        var_a0 = ((s32) temp_f0) & 0xFF;
      }
      else
      {
        var_a0 = (((s32) (temp_f0 - temp_f7)) | 0x80000000) & 0xFF;
      }
      if (var_a0 != 0)
      {
        func_8025DCDC(var_a0, var_a0, var_a0, var_a0);
        func_8025DD7C(&draw, 6, 0x46, -1);
      }
      temp_v0_3 = (void *) func_80296738(0xC);
      D_8002C1B0 = temp_v0_3;
      if (temp_v0_3 != NULL)
      {
        temp_t1 = ((Rec_func_802A9D24_arg0 *) arg0)->mC;
        if (temp_t1 != NULL)
        {
          temp_a3 = ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m0 - 1;
          var_t0 = 0;
          late_zero = 0;
          if (temp_a3 > late_zero)
          {
            do { volatile f32 *t1 = spA8; t1[0] = (*(*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))) - ((Rec_func_802A9D24_arg0 *) arg0)->m54; } while (0);
            spA8[1] = (*((f32 *) (((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))) + 4))) - ((Rec_func_802A9D24_arg0 *) arg0)->m58;
            spA8[2] = (*((f32 *) (((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))) + 8))) - ((Rec_func_802A9D24_arg0 *) arg0)->m5C;
            spB8[0] = (*(*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))) - ((Rec_func_802A9D24_arg0 *) arg0)->m54;
            spB8[1] = (*((f32 *) (((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))) + 4))) - ((Rec_func_802A9D24_arg0 *) arg0)->m58;
            var_s1 = 0;
            spB8[2] = (*((f32 *) (((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))) + 8))) - ((Rec_func_802A9D24_arg0 *) arg0)->m5C;
            if (temp_a3 != 0)
            {
              var_a0_2 = temp_v0_2;
              do {
var_a1 = 0;
              loop_0:
              {
                var_a0_2[0].x = (s16) ((s32) spA8[0]);
                var_a0_2[0].y = (s16) ((s32) spA8[1]);
                var_a0_2[0].z = (s16) ((s32) spA8[2]);
                var_a0_2[1].x = (s16) ((s32) spB8[0]);
                temp_v1 = var_a0_2 + 1;
                ((TrailVertex *) temp_v1)->y = (s16) ((s32) spB8[1]);
                ((TrailVertex *) temp_v1)->z = (s16) ((s32) spB8[2]);
                temp_f0_2 = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))))) + 0xC))) - ((Rec_func_802A9D24_arg0 *) arg0)->m54;
                do
                {
                  spA8[0] = temp_f0_2;
                }
                while (0);
                temp_f0_3 = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))))) + 0x10))) - ((Rec_func_802A9D24_arg0 *) arg0)->m58;
                spA8[1] = temp_f0_3;
                temp_f0_4 = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 0)))))) + 0x14))) - ((Rec_func_802A9D24_arg0 *) arg0)->m5C;
                spA8[2] = temp_f0_4;
                temp_f2 = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))))) + 0xC))) - ((Rec_func_802A9D24_arg0 *) arg0)->m54;
                spB8[0] = temp_f2;
                temp_f0_5 = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))))) + 0x10))) - ((Rec_func_802A9D24_arg0 *) arg0)->m58;
                spB8[1] = temp_f0_5;
                var_t0 += 1;
                spB8[2] = (*((f32 *) (((char *) (var_a1 + ((char *) (*((f32 **) (((char *) ((Rec_func_802A9D24_temp_t1 *) temp_t1)->m20) + 4)))))) + 0x14))) - ((Rec_func_802A9D24_arg0 *) arg0)->m5C;
                var_a0_2[2].x = (s16) ((s32) temp_f2);
                temp_v1_2 = var_a0_2 + 2;
                ((TrailVertex *) temp_v1_2)->y = (s16) ((s32) spB8[1]);
                var_s1 += 4;
                ((TrailVertex *) temp_v1_2)->z = (s16) ((s32) spB8[2]);
                var_a1 += 0xC;
                var_a0_2[3].x = (s16) ((s32) spA8[0]);
                temp_v1_3 = var_a0_2 + 3;
                ((TrailVertex *) temp_v1_3)->y = (s16) ((s32) spA8[1]);
                ((TrailVertex *) temp_v1_3)->z = (s16) ((s32) spA8[2]);
                var_a0_2 += 4;
              }

              if (var_t0 < ((u32) temp_a3))
              {
                goto loop_0;
              }
} while (0);
            }
            temp_f0_6 = (((Rec_func_802A9D24_arg0 *) arg0)->m30 / ((Rec_func_802A9D24_arg0 *) arg0)->m2C) * (*((f32 *) 0x21644C));
            var_f3 = 0.0f;
            step = *((const f32 *) 0x216454);
            temp_f7_2 = *((f32 *) 0x216450);
            if (!(temp_f7_2 <= temp_f0_6))
            {
              var_a0_3 = (s32) temp_f0_6;
            }
            else
            {
              var_a0_3 = (s32) (temp_f0_6 - temp_f7_2);
              var_a0_3 |= 0x80000000;
            }
            temp_f0_7 = (((Rec_func_802A9D24_arg0 *) arg0)->m30 / ((Rec_func_802A9D24_arg0 *) arg0)->m2C) * (*((f32 *) 0x216458));
            temp_f7_3 = *((f32 *) 0x21645C);
            var_t4 = var_a0_3;
            if (!(temp_f7_3 <= temp_f0_7))
            {
              var_v1 = (s32) temp_f0_7;
            }
            else
            {
              var_v1 = (s32) (temp_f0_7 - temp_f7_3); var_v1 = var_v1 | 0x80000000;
            }
            temp_f0_8 = (((Rec_func_802A9D24_arg0 *) arg0)->m30 / ((Rec_func_802A9D24_arg0 *) arg0)->m2C) * (*((f32 *) 0x216460));
            temp_f7_4 = *((f32 *) 0x216464);
            var_t3 = var_v1;
            if (!(temp_f7_4 <= temp_f0_8))
            {
              var_a2 = (s32) temp_f0_8;
            }
            else
            {
              var_a2 = (s32) (temp_f0_8 - temp_f7_4); var_a2 = var_a2 | 0x80000000;
            }
            var_a0_3 = var_t4 & 0xFF;
            var_t2 = var_a2;
            var_a3 = var_a2;
            var_t6 = var_t4;
            var_t9 = 0;
            var_t8 = 0;
            var_a2 = 0;
            spDF = (u8) (var_a0_3 / temp_a3);
            spD7 = (u8) (((s32) (var_t3 & 0xFF)) / temp_a3);
            var_t7 = var_t3;
            spCF = (u8) (((s32) (var_t2 & 0xFF)) / temp_a3);
            if (var_a2 < var_s1)
            {
              do {
var_a2_2 = temp_v0_2;
              loop_1:
              {
                if (var_a2 == 1)
                {
                  var_t9 = var_t3;
                  var_t8 = var_t4;
                  var_a3 = var_t2;
                }
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->m6 = 0;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->m8 = 0;
                temp_v1_4 = var_a2_2 + 0x10;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->mC = 0;
                __repair_narrow_var_t8 = (s8) var_t8;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->mD = __repair_narrow_var_t8;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->mE = (s8) var_t9;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->mF = (s8) var_t2;
                ((Rec_func_802A9D24_var_a2_2 *) var_a2_2)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->m6 = 0;
                (*((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)).m8 = (s16) (((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->mC = 0;
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->mD = (s8) var_t8;
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->mE = (s8) var_t9;
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->mF = (s8) var_a3;
                ((Rec_func_802A9D24_temp_v1_4 *) temp_v1_4)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
                var_f3 += step;
                if (var_a2 == (((Rec_func_802A9D24_temp_t1 *) temp_t1)->m0 - 2))
                {
                  var_t7 = 0;
                  var_a3 = 0;
                  var_t6 = 0;
                }
                temp_v1_5 = var_a2_2 + 0x20;
                temp_a0 = var_a2_2 + 0x30;
                var_a2_2 += 0x40;
                var_a2 += 4;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->m6 = 0;
                var_t4 -= spDF;
 if (1) { } if (1) { } if (1) { } if (1) { } if (1) { }
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->m8 = (s16) (((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m34 << 6);
                var_t3 -= spD7;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->mC = 0;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->mD = (s8) var_t6;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->mE = (s8) var_t7;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->mF = (s8) var_a3;
                ((Rec_func_802A9D24_temp_v1_5 *) temp_v1_5)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->m6 = 0;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->m8 = 0;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->mC = 0;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->mD = (s8) var_t6;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->mE = (s8) var_t7;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->mF = (s8) var_a3;
                ((Rec_func_802A9D24_temp_a0 *) temp_a0)->mA = (s16) (((s32) (var_f3 * ((f32) ((Rec_func_802A9D24_D_8002C1B0 *) D_8002C1B0)->m35))) << 6);
                var_t2 -= spCF;
              }

              if (var_a2 < var_s1)
              {
                goto loop_1;
              }
} while (0);
            }
            func_80222D10(temp_v0_2, var_s1, 4, D_8002C1B0 + 0x30, arg0 + 0x54);
          }
        }
      }
    }
  }
}
