void *func_801043F8(u32, s32, s32);
s32 func_80104CFC(s32, s16);
s32 func_80104E4C();
u32 func_80104EA4(s32);
s32 func_80104EC4(s32 *, s32, s32, s32);
s32 func_8011BA20(void *, s32, u32);
s32 func_80227B30();
s32 func_8023325C();
s32 func_802332F8();
s32 func_8023343C(void *, s16);
s32 func_80233578(void *, s16);
s32 func_802336A4(void *, s16);
s32 func_8023375C(u32);
s32 func_80233DC4();
s32 func_8023648C(s32);
u32 func_802364D0();
s32 func_8023904C();
s32 func_80239174(s32, void *, s32, s32, s32);
s32 func_80239864(s32 *, void *, void *, s32);
void *func_8023C3E0();
s32 func_80241DC0();
s32 func_802420E0(s32);
s32 func_802621D0(s32, u32);
s32 func_802D0850(s32 *, u32, s32);
void *func_802D1544(void *);
void *func_802D166C(void *);
s32 func_802D170C(s32, s32);
extern s32 D_00209890;
extern s32 D_00218880;
extern s32 D_8002D330;
extern volatile s32 D_800458E0;
extern u32 D_8004DF44;
extern s32 D_8004DF50;
extern s32 D_8005E90C;
extern s32 D_8005E9C0;
extern s32 D_8005E9D4;
extern s32 D_8005E9DC;
extern void *D_8005E9EC;
extern void *D_8005E9F0;
extern s32 D_8005E9F8;
extern s32 D_8005E9FC;
extern s32 D_8005EA0C;
extern s32 D_8005EA14;
extern void *D_80061A10;
extern s32 D_80074BB0;
extern s32 D_80074CF0;
extern void *D_8007BEF0;
extern s32 D_8007BEF8;
extern s32 D_8007BF00;
extern s32 D_8007BF08;
extern s32 D_8007BF10;
extern s32 D_8007BF18;
extern s32 D_8007BF20;
extern s32 D_8007BF28;
extern s32 D_8007BF30;
typedef struct 
{
  unsigned char pad_0[16];
  int field_10;
  short field_14;
} __repair_record_arg0;
void func_802CF620(void *arg0)
{
  u32 sp18[7];
  void *sp34;
  void *sp38;
  u32 sp3C[5];
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_v0;
  s32 temp_v0_5;
  s32 temp_v0_8;
  s32 var_a0;
  s32 var_a1;
  u32 temp_fp;
  u32 temp_s0;
  u32 temp_s0_10;
  u32 temp_s0_11;
  u32 temp_s0_12;
  u32 temp_s0_13;
  u32 temp_s0_14;
  u32 temp_s0_15;
  u32 temp_s0_2;
  u32 temp_s0_3;
  u32 temp_s0_4;
  u32 temp_s0_5;
  u32 temp_s0_6;
  u32 temp_s0_7;
  u32 temp_s0_8;
  u32 temp_s0_9;
  u32 temp_s1;
  u32 temp_s2;
  u32 temp_s3;
  u32 temp_s4;
  u32 temp_s5;
  u32 temp_s6;
  u32 temp_s6_2;
  u32 temp_s6_3;
  u32 temp_t0;
  u32 temp_t0_2;
  u32 temp_v0_10;
  u32 temp_v0_2;
  u32 temp_v0_7;
  u32 temp_v0_9;
  u32 var_v1;
  void *temp_a0;
  void *temp_a3;
  void *temp_v0_11;
  void *temp_v0_12;
  void *temp_v0_13;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_6;
  void *temp_v1;
  func_80227B30();
  D_8005E9C0 = 0;
  D_8005E9D4 = 0;
  D_80074CF0 = 0;
  temp_v0 = func_80104CFC(((__repair_record_arg0 *) arg0)->field_10, ((__repair_record_arg0 *) arg0)->field_14);
  D_8005E9FC = temp_v0;
  func_802364D0(temp_v0);
  func_802364D0(D_8005E9FC);
  func_802364D0(D_8005E9FC);
  D_8004DF44 = -1U;
  sp18[2] = func_8023904C();
  D_8005EA14 = sp18[2];
  if (func_802364D0(D_8005E9FC) == 0x45535F31)
  {
    func_802364D0(D_8005E9FC);
    temp_s0 = func_802364D0(D_8005E9FC);
    var_v1 = func_80104EA4(D_8005E9FC) + temp_s0; sp18[0] = var_v1 - 4;
    temp_s1 = func_802364D0(D_8005E9FC);
    temp_s2 = func_802364D0(D_8005E9FC);
    temp_s6 = func_802364D0(D_8005E9FC);
    temp_s5 = func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    ;
    temp_s0_2 = func_802364D0(D_8005E9FC);
    temp_fp = func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    temp_s6_2 = temp_s6 * 0x10;
    func_802364D0(D_8005E9FC);
    sp18[5] = func_802364D0(D_8005E9FC);
    sp18[6] = func_802364D0(D_8005E9FC);
    sp18[3] = func_802364D0(D_8005E9FC);
    sp18[4] = func_802364D0(D_8005E9FC);
    temp_v0_2 = func_802364D0(D_8005E9FC);
    temp_s3 = temp_s1 * 6;
    D_800458E0 = temp_s0_2 + 0x1E;
    sp3C[1] = temp_v0_2;
    *((s32 **) (((char *) (&D_8007BEF8)) + 0)) = func_801043F8(temp_s3, 2, 0);
    temp_v0_3 = func_801043F8(temp_s4, 2, 0);
    sp3C[2] = temp_s6_2;
    *((s32 **) (((char *) (&D_8007BF00)) + 0)) = temp_v0_3;
    temp_s0_3 = temp_s5 * 6;
    *((s32 **) (((char *) (&D_8007BF08)) + 0)) = func_801043F8(temp_s6_2, 2, 0);
    *((s32 **) (((char *) (&D_8007BF10)) + 0)) = func_801043F8(temp_s0_3, 2, 0);
    *((s32 **) (((char *) (&D_8007BF18)) + 0)) = func_801043F8(D_800458E0 * 0x5C, 2, 0);
    *((s32 **) (((char *) (&D_8007BF20)) + 0)) = func_801043F8(temp_fp, 2, 0);
    *((s32 **) (((char *) (&D_8007BF20)) + 0)) = func_801043F8(temp_fp, 2, 0);
    temp_t0 = sp18[3] * 4;
    sp3C[3] = temp_t0;
    *((s32 **) (((char *) (&D_8007BF28)) + 0)) = func_801043F8(temp_t0, 2, 0);
    temp_t0_2 = sp18[4] * 8;
    sp3C[4] = temp_t0_2;
    *((s32 **) (((char *) (&D_8007BF30)) + 0)) = func_801043F8(temp_t0_2, 2, 0);
    *((s32 **) (((char *) (&D_8007BEF8)) + 4)) = func_801043F8(temp_s3, 2, 0);
    *((s32 **) (((char *) (&D_8007BF00)) + 4)) = func_801043F8(temp_s2 * 0x12, 2, 0);
    *((s32 **) (((char *) (&D_8007BF08)) + 4)) = func_801043F8(sp3C[2], 2, 0);
    *((s32 **) (((char *) (&D_8007BF10)) + 4)) = func_801043F8(temp_s0_3, 2, 0);
    *((s32 **) (((char *) (&D_8007BF18)) + 4)) = func_801043F8(D_800458E0 * 0x5C, 2, 0);
    *((s32 **) (((char *) (&D_8007BF20)) + 4)) = func_801043F8(temp_fp, 2, 0);
    *((s32 **) (((char *) (&D_8007BF28)) + 4)) = func_801043F8(sp3C[3], 2, 0);
    *((s32 **) (((char *) (&D_8007BF30)) + 4)) = func_801043F8(sp3C[4], 2, 0);
    temp_s0_4 = sp3C[1] * 0x28;
    temp_v0_4 = func_801043F8(temp_s0_4, 2, 0);
    D_8007BEF0 = temp_v0_4;
    func_8011BA20(temp_v0_4, 0, temp_s0_4);
    if (sp3C[1] != 0)
    {
      var_v1 = 0;
      var_a0 = 0;
      do
      {
        var_v1 += 1;
        *((s8 *) (((char *) (var_a0 + D_8007BEF0)) + 0x1C)) = -1;
        var_a0 += 0x28;
      }
      while (var_v1 < sp3C[1]);
    }
    if (sp18[5] != 0)
    {
      sp34 = func_801043F8(sp18[5], 2, 0);
    }
    else
    {
      sp34 = NULL;
    }
    if (sp18[6] != 0)
    {
      sp38 = func_801043F8(sp18[6], 2, 0);
    }
    else
    {
      sp38 = NULL;
    }
    while (func_80104EA4(D_8005E9FC) < sp18[0])
    {
      temp_v0_5 = func_802364D0(D_8005E9FC);
      switch (temp_v0_5)
      {
        D_8005E9C0 += 1;
        temp_s6_3 = func_802364D0(D_8005E9FC);
        temp_s0_5 = func_802364D0(D_8005E9FC);
        func_802D0850(&D_00218880, temp_s6_3, sp3C[1] - 1);
        D_8005E9EC = func_8023C3E0();
        D_8005E9F0 = func_801043F8(0x34U, 2, 0);
        temp_v0_6 = func_801043F8(0x54U, 2, 0);
        temp_a1 = temp_s6_3 * 0x28;
        D_80061A10 = temp_v0_6;
        temp_a0 = temp_a1 + D_8007BEF0;
        *((s8 *) (((char *) temp_a0) + 0x1C)) = -1;
        *((s32 **) (((char *) temp_a0) + 0x20)) = temp_v0_6;
        *((s32 **) (((char *) temp_a0) + 0x24)) = (void *) D_8005E9F0;
        *((s8 *) (((char *) D_80061A10) + 0x3E)) = 0;
        *((s32 **) (((char *) D_8005E9EC) + 0x6C)) = (void *) D_8005E9F0;
        *((s32 **) (((char *) D_8005E9EC) + 0x64)) = (void *) D_80061A10;
        *((f32 *) (((char *) D_8005E9EC) + 0x24)) = (f32) func_802364D0(D_8005E9FC, temp_a1, D_8005E9EC);
        *((f32 *) (((char *) D_8005E9EC) + 0x28)) = (f32) func_802364D0(D_8005E9FC);
        temp_v0_7 = func_802364D0(D_8005E9FC);
        *((s8 *) (((char *) D_8005E9EC) + 0x70)) = 0xFF;
        *((f32 *) (((char *) D_8005E9EC) + 0x2C)) = (f32) temp_v0_7;
        *((s32 *) (((char *) D_8005E9EC) + 0x18)) = 0;
        *((s32 *) (((char *) D_8005E9EC) + 0x1C)) = 0;
        *((s32 *) (((char *) D_8005E9EC) + 0x20)) = 0;
        *((s32 *) (((char *) D_8005E9EC) + 0x80)) = (s32) D_8005E90C;
        *((s32 *) (((char *) D_8005E9EC) + 0x68)) = 0;
        func_80239864(&D_8002D330, D_8005E9EC + 0x34, D_8005E9EC, D_8005E90C);
        *((u32 *) (((char *) D_8005E9F0) + 0)) = temp_s6_3;
        *((s32 *) (((char *) D_8005E9F0) + 0x10)) = 0;
        *((s32 *) (((char *) D_8005E9F0) + 0x18)) = 0;
        *((s16 *) (((char *) D_80061A10) + 0x3C)) = 5;
        sp18[2] = func_80239174(sp18[2], D_8005E9EC, 0, 0, 0x80);
        sp18[1] = (func_80104EA4(D_8005E9FC) + temp_s0_5) - 0x10;
        *((s16 *) (((char *) D_8005E9F0) + 0x22)) = 0;
        loop_27:
        if (func_80104EA4(D_8005E9FC) < sp18[1])
        {
          temp_v0_8 = func_802364D0(D_8005E9FC);
          switch (temp_v0_8)
          {
            *((s16 *) (((char *) D_80061A10) + 0x32)) = func_802364D0(D_8005E9FC);
            temp_s0_6 = func_802364D0(D_8005E9FC);
            *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 8)) = func_80104EA4(D_8005E9FC);
            func_80104E4C(D_8005E9FC, temp_s0_6 - 4, 1);
            break;
            *((s16 *) (((char *) D_80061A10) + 0x30)) = func_802364D0(D_8005E9FC);
            temp_s0_7 = func_802364D0(D_8005E9FC);
            *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 0xC)) = func_80104EA4(D_8005E9FC);
            func_80104E4C(D_8005E9FC, temp_s0_7 - 4, 1);
            break;
            *((s16 *) (((char *) D_80061A10) + 0x36)) = func_802364D0(D_8005E9FC);
            temp_s0_8 = func_802364D0(D_8005E9FC);
            temp_v0_9 = func_80104EA4(D_8005E9FC);
            temp_v1 = temp_a1 + D_8007BEF0;
            *((s8 *) (((char *) temp_v1) + 0x1D)) = 0;
            *((u32 *) (((char *) temp_v1) + 0)) = temp_v0_9;
            func_80104E4C(D_8005E9FC, temp_s0_8 - 4, 1);
            break;
            *((s16 *) (((char *) D_80061A10) + 0x36)) = func_802364D0(D_8005E9FC);
            temp_s0_9 = func_802364D0(D_8005E9FC);
            temp_v0_10 = func_80104EA4(D_8005E9FC);
            temp_a3 = temp_a1 + D_8007BEF0;
            *((s8 *) (((char *) temp_a3) + 0x1D)) = 1;
            *((u32 *) (((char *) temp_a3) + 0)) = temp_v0_10;
            func_80104E4C(D_8005E9FC, temp_s0_9 - 4, 1, temp_a3);
            break;
            *((s16 *) (((char *) D_80061A10) + 0x38)) = func_802364D0(D_8005E9FC);
            temp_s0_10 = func_802364D0(D_8005E9FC);
            *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 0x14)) = func_80104EA4(D_8005E9FC);
            func_80104E4C(D_8005E9FC, temp_s0_10 - 4, 1);
            break;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              block_84:
              func_802364D0(D_8005E9FC);

              block_85:
              var_a1 = func_802364D0(D_8005E9FC) - 4;

              block_86:
              func_80104E4C(D_8005E9FC, var_a1, 1);

            }
            else
            {
              block_68:
              *((s16 *) (((char *) D_80061A10) + 0x3A)) = func_802364D0(D_8005E9FC);

              temp_s0_11 = func_802364D0(D_8005E9FC);
              *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 0x18)) = func_80104EA4(D_8005E9FC);
              func_80104E4C(D_8005E9FC, temp_s0_11 - 4, 1);
            }
            break;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              goto block_68;
            }
            goto block_84;
            *((s16 *) (((char *) D_80061A10) + 0x34)) = func_802364D0(D_8005E9FC);
            temp_s0_12 = func_802364D0(D_8005E9FC);
            *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 4)) = func_80104EA4(D_8005E9FC);
            func_80104E4C(D_8005E9FC, temp_s0_12 - 4, 1);
            break;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              temp_s0_13 = func_802364D0(D_8005E9FC);
              func_802364D0(D_8005E9FC);
              var_a1 = temp_s0_13 - 4;
              goto block_86;
            }
            block_82:
            func_802364D0(D_8005E9FC);

            func_802364D0(D_8005E9FC);
            func_8023375C(temp_s6_3);
            break;
            *((s16 *) (((char *) D_8005E9F0) + 0x1E)) = func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            temp_v0_11 = func_801043F8((*((s16 *) (((char *) D_8005E9F0) + 0x1E))) * 0x22, 2, 0);
            *((s32 **) (((char *) D_8005E9F0) + 4)) = temp_v0_11;
            func_80233578(temp_v0_11, *((s16 *) (((char *) D_8005E9F0) + 0x1E)));
            break;
            *((s16 *) (((char *) D_8005E9F0) + 0x20)) = func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            temp_v0_12 = func_801043F8((*((s16 *) (((char *) D_8005E9F0) + 0x20))) * 0x28, 2, 0);
            *((s32 **) (((char *) D_8005E9F0) + 8)) = temp_v0_12;
            func_8023343C(temp_v0_12, *((s16 *) (((char *) D_8005E9F0) + 0x20)));
            break;
            *((s16 *) (((char *) D_8005E9F0) + 0x22)) = func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            temp_v0_13 = func_801043F8((*((s16 *) (((char *) D_8005E9F0) + 0x22))) * 0x1C, 2, 0);
            *((s32 **) (((char *) D_8005E9F0) + 0xC)) = temp_v0_13;
            func_802336A4(temp_v0_13, *((s16 *) (((char *) D_8005E9F0) + 0x22)));
            break;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              func_8023648C(D_8005E9FC);
              func_8023648C(D_8005E9FC);
              goto block_85;
            }
            block_80:
            *((u32 *) (((char *) (temp_a1 + D_8007BEF0)) + 0x10)) = func_80104EA4(D_8005E9FC);

            func_8023648C(D_8005E9FC);
            func_8023648C(D_8005E9FC);
            temp_a1_2 = func_802364D0(D_8005E9FC) - 4;
            *((s32 *) (((char *) D_8005E9F0) + 0x10)) = 0;
            *((s16 *) (((char *) D_8005E9F0) + 0x1C)) = 0;
            func_80104E4C(D_8005E9FC, temp_a1_2, 1);
            break;
            func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            sp34 = func_802D1544(sp34);
            break;
            func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            sp38 = func_802D166C(sp38);
            break;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              goto block_80;
            }
            goto block_84;
            if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
            {
              goto block_82;
            }
            temp_s0_14 = func_802364D0(D_8005E9FC);
            func_802364D0(D_8005E9FC);
            var_a1 = temp_s0_14 - 4;
            goto block_86;
          }

          goto loop_27;
        }

        func_802332F8();
        func_8023325C();
        *((s16 *) (((char *) D_80061A10) + 0x12)) = 0;
        break;
        func_802364D0(D_8005E9FC);
        func_80241DC0();
        break;
        if ((*((u8 *) (((char *) ((D_80074BB0 * 0x34) + (&D_00209890))) + 0x30))) & 1)
        {
          func_802364D0(D_8005E9FC);
          func_802364D0(D_8005E9FC);
          func_802D170C(D_8005E9F8, D_8005E9DC);
        }
        else
        {
          block_96:
          func_802364D0(D_8005E9FC);

          func_80104E4C(D_8005E9FC, func_802364D0(D_8005E9FC) - 4, 1);
        }
        break;
        func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_80104EC4(&D_8004DF50, 0x100, 1, D_8005E9FC);
        break;
        temp_s0_15 = func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_802621D0(D_8005E9FC, temp_s0_15);
        break;
        D_8004DF44 = func_80104EA4(D_8005E9FC);
        goto block_96;
        func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_802420E0(D_8005E9FC);
        break;
      }

    }

  }
  D_8005E9D4 = sp3C[1] - 1;
  D_8005EA0C = -1;
  func_80233DC4();
}

