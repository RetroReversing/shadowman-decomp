typedef struct { f32 x, y, z; } CameraVec;
typedef struct {
    char pad0[0x40C];
    s32 state40C;
    s32 state410;
} CameraAnimState;
typedef struct {
    char pad0[0x30];
    CameraAnimState *state;
} CameraAnim;
void func_8023DF7C(CameraVec *, CameraAnim *, s32, s32, s32, s32);
s32 func_802403D4(CameraVec *, CameraVec *, f32);
s32 func_802BAAF8(CameraVec *, CameraVec *, f32);
extern s32 D_80044EB0;
extern u16 D_8004541C;
extern s32 D_800458B0;
extern s32 D_800458B4;
extern s32 D_800458B8;
extern s32 D_80052770;
extern void *D_80061A10;
extern s32 D_8006A588;
extern CameraAnim D_80075518;
extern void *D_80075548;
typedef struct {
    CameraVec position;
    char pad0C[4];
    f32 height;
    char pad14[0x10];
    CameraVec eye;
} Camera;
extern Camera D_80075568;
extern s32 D_8007BE68;
extern s32 D_8007BED8;
typedef struct 
{
  char pad0[0x16];
  s16 m16;
} Rec_func_802C3274___base_D_80044EB0;
typedef struct 
{
  char pad0[0x410];
  s32 m410;
} Rec_func_802C3274_D_80075548;
typedef struct 
{
  char pad0[0x1C];
  void *m1C;
  void *m20;
  void *m24;
} Rec_func_802C3274_var_a2;
typedef struct 
{
  char pad0[0x88];
  s32 m88;
} Rec_func_802C3274_temp_v0_2;
typedef struct 
{
  char pad0[0x1C];
  s32 m1C;
} Rec_func_802C3274_temp_v1;
typedef struct 
{
  char pad0[0x8];
  u16 m8;
} Rec_func_802C3274_temp_a1;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_802C3274_temp_a0;
typedef struct 
{
  char pad0[0x34];
  f32 m34;
} Rec_func_802C3274_temp_v0_3;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
  f32 mC;
  f32 m10;
  f32 m14;
  f32 m18;
  f32 m1C;
  f32 m20;
} Rec_func_802C3274_temp_v0_4;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_802C3274_sp18;
typedef struct 
{
  char pad0[0x1C];
  s32 m1C;
} Rec_func_802C3274_temp_v0_5;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_802C3274_temp_a0_2;
typedef struct 
{
  char pad0[0x34];
  f32 m34;
} Rec_func_802C3274_temp_v0_6;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
  f32 mC;
  f32 m10;
  f32 m14;
  f32 m18;
  f32 m1C;
  f32 m20;
} Rec_func_802C3274_temp_v0_7;
inline static f32 inline_fn(char *arg0)
{
  return *((f32 *) (arg0 + 8));
}

void func_802C3274(void)
{
  s32 *__base_D_80044EB0;
  f32 sp18[3];
  CameraVec sp28;
  CameraVec sp38;
  s32 *var_a2;
  f32 temp_ft0;
  f32 temp_ft0_2;
  f32 temp_ft0f;
  f32 temp_ft0f_2;
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv1f;
  f32 temp_fv1f_2;
  f32 temp_fv1f_3;
  s32 *var_v0;
  s32 temp_v0;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_t0;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_a1;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  void *temp_v0_6;
  void *temp_v0_7;
  void *temp_v1;
  if (D_800458B0 == 2)
  {
    temp_fv0f = D_80075568.eye.x - (*((f32 *) (((char *) (&D_8007BED8)) + 0)));
    temp_fv1f = D_80075568.eye.y - (*((f32 *) (((char *) (&D_8007BED8)) + 4)));
    temp_fv0 = D_80075568.eye.z - inline_fn((char *) (&D_8007BED8));
    if ((*((f32 *) 0x2183C8)) < (((temp_fv0f * temp_fv0f) + (temp_fv1f * temp_fv1f)) + (temp_fv0 * temp_fv0)))
    {
      D_800458B0 = 0;
    }
  }
  __base_D_80044EB0 = &D_80044EB0;
  if (((Rec_func_802C3274___base_D_80044EB0 *) __base_D_80044EB0)->m16 == 0)
  {
    D_800458B4 = 0;
    if (D_8004541C == 0)
    {
      if (D_80075568.height <= (*((f32 *) 0x2183CC)))
      {
        sp28 = D_80075568.position;
        sp38 = D_80075568.position;
        sp38.y -= *((f32 *) 0x2183D0);
        do
        {
          func_802403D4(&sp28, &sp38, 1.0f);
        }
        while (0);
        if (D_8006A588 == 0)
        {
          D_80075518.state->state410 = 0;
          D_80075518.state->state40C = 0;

          func_8023DF7C(&D_80075568.position, &D_80075518, 0x12, 0xA, 0x28, 2);
        }
      }
    }
    else
      if (((((*((f32 *) (((char *) (&D_8007BE68)) + 0))) * (*((f32 *) (((char *) (&D_8007BE68)) + 0)))) + ((*((f32 *) (((char *) (&D_8007BE68)) + 4))) * (*((f32 *) (((char *) (&D_8007BE68)) + 4))))) + (inline_fn((char *) (&D_8007BE68)) * inline_fn((char *) (&D_8007BE68)))) < (*((f32 *) 0x2183D4)))
    {
      if (D_80075568.height < (*((f32 *) 0x2183D8)))
      {
        sp28 = D_80075568.position;
        sp38 = D_80075568.position;
        sp38.y -= *((f32 *) 0x2183DC);
        do
        {
          do
          {
            do
            {
              func_802BAAF8(&sp28, &sp38, 1.0f);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        if (D_8006A588 == 0)
        {
          temp_v0 = D_800458B8 + 1;
          D_800458B8 = temp_v0;
          do { if (temp_v0 >= 7)
          {
            ((Rec_func_802C3274_D_80075548 *) D_80075548)->m410 = 0;
          } } while (0);
          D_80075518.state->state40C = 0;

          func_8023DF7C(&D_80075568.position, &D_80075518, 0x12, 0xA, 0x28, 2);
        }
      }
    }
    else
    {
      D_800458B8 = 0;
    }
  }
  else
  {
    D_800458B8 = 0;
    if (((((*((f32 *) (((char *) (&D_8007BE68)) + 0))) * (*((f32 *) (((char *) (&D_8007BE68)) + 0)))) + ((*((f32 *) (((char *) (&D_8007BE68)) + 4))) * (*((f32 *) (((char *) (&D_8007BE68)) + 4))))) + (inline_fn((char *) (&D_8007BE68)) * inline_fn((char *) (&D_8007BE68)))) < (*((f32 *) 0x2183E0)))
    {
      var_a2 = __base_D_80044EB0;
      var_t0 = 0;
      temp_fv1f = *((f32 *) 0x2183E4);
      for (;;)
      {
        temp_v1 = ((Rec_func_802C3274_var_a2 *) var_a2)->m1C;
        if (((void *) (-1)) != temp_v1)
        {
          temp_a1 = ((Rec_func_802C3274_var_a2 *) var_a2)->m24;
          var_v0 = (&D_80052770) + 1;
          if (temp_a1 != NULL)
          {
            temp_v0_2 = ((Rec_func_802C3274_var_a2 *) var_a2)->m20;
            if (temp_v0_2 != NULL)
            {
              if (((Rec_func_802C3274_temp_v0_2 *) temp_v0_2)->m88 == 0)
              {
                temp_v1_2 = ((Rec_func_802C3274_temp_v1 *) temp_v1)->m1C;
                D_80061A10 = temp_v1;
                if (temp_v1_2 != 0)
                {
                  var_t0 += 1;
                  if ((*((f32 *) (((char *) (temp_v1_2 + (((Rec_func_802C3274_temp_a1 *) temp_a1)->m8 * 0x10))) + 4))) < temp_fv1f)
                  {
                    D_800458B0 = 0;
                    D_800458B4 = 0;
                    return;
                  }
                  goto block_32;
                }
                goto block_31;
              }
              D_80061A10 = temp_v1;
              temp_a0 = ((Rec_func_802C3274_temp_v1 *) temp_v1)->m1C + (((Rec_func_802C3274_temp_a1 *) temp_a1)->m8 * 0x10);
              if (temp_a0 != NULL)
              {
                temp_v0_3 = ((Rec_func_802C3274_var_a2 *) var_a2)->m20;
                temp_fv1f_2 = ((Rec_func_802C3274_temp_a0 *) temp_a0)->m0;
                temp_ft0f = ((Rec_func_802C3274_temp_a0 *) temp_a0)->m4;
                temp_v0_4 = temp_v0_3 + 0x34;
                temp_ft0 = ((Rec_func_802C3274_temp_a0 *) temp_a0)->m8;
                sp18[0] = ((temp_fv1f_2 * ((Rec_func_802C3274_temp_v0_3 *) temp_v0_3)->m34) + (temp_ft0f * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m4)) + (temp_ft0 * ((Rec_func_802C3274_temp_v0_4 *) (temp_v0_3 + 0x34))->m8);
                do
                {
                  do
                  {
                    ((Rec_func_802C3274_sp18 *) sp18)->m4 = (f32) (((temp_fv1f_2 * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->mC) + (temp_ft0f * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m10)) + (temp_ft0 * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m14));
                    ((Rec_func_802C3274_sp18 *) sp18)->m8 = (f32) (((temp_fv1f_2 * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m18) + (temp_ft0f * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m1C)) + (temp_ft0 * ((Rec_func_802C3274_temp_v0_4 *) temp_v0_4)->m20));
                  }
                  while (0);
                }
                while (0);
                var_t0 += 1;
                if (sp18[1] < temp_fv1f)
                {
                  D_800458B4 = 0;
                  D_800458B0 = 0;
                  return;
                }
                goto block_32;
              }
              temp_v0_5 = ((Rec_func_802C3274_var_a2 *) var_a2)->m1C;
              D_80061A10 = temp_v0_5;
              temp_a0_2 = ((Rec_func_802C3274_temp_v0_5 *) temp_v0_5)->m1C + (((Rec_func_802C3274_temp_a1 *) temp_a1)->m8 * 0x10);
              if ((temp_a0_2 == NULL) || ((temp_v0_6 = ((Rec_func_802C3274_var_a2 *) var_a2)->m20, temp_fv1f_3 = ((Rec_func_802C3274_temp_a0_2 *) temp_a0_2)->m0, temp_ft0f_2 = ((Rec_func_802C3274_temp_a0_2 *) temp_a0_2)->m4, temp_v0_7 = temp_v0_6 + 0x34, temp_ft0_2 = ((Rec_func_802C3274_temp_a0_2 *) temp_a0_2)->m8, sp18[0] = ((temp_fv1f_3 * ((Rec_func_802C3274_temp_v0_6 *) temp_v0_6)->m34) + (temp_ft0f_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m4)) + (temp_ft0_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m8), ((Rec_func_802C3274_sp18 *) sp18)->m4 = (f32) (((temp_fv1f_3 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->mC) + (temp_ft0f_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m10)) + (temp_ft0_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m14)), ((Rec_func_802C3274_sp18 *) sp18)->m8 = (f32) (((temp_fv1f_3 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m18) + (temp_ft0f_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m1C)) + (temp_ft0_2 * ((Rec_func_802C3274_temp_v0_7 *) temp_v0_7)->m20)), !(temp_fv1f > sp18[1]))))
              {
                goto block_31;
              }
              D_800458B0 = 0;
              D_800458B4 = 0;
              return;
            }
            block_31:
            var_t0 = var_t0 + 1;

            block_32:
            var_a2 += 3;

            if (var_t0 >= 5)
            {
              goto block_34;
            }
            continue;
          }
          goto block_35;
        }
        break;
      }

      block_34:
      var_v0 = (&D_80052770) + 1;

      block_35:
      temp_v1_3 = D_800458B4 + (*var_v0);

      D_800458B4 = temp_v1_3;
      if ((temp_v1_3 >= 0x10) && (D_800458B0 < 2))
      {
        func_8023DF7C(&D_80075568.position, &D_80075518, 0x6B, 0xA, 0x4B, 2);
        D_800458B4 = 0;
      }
    }
  }
}

