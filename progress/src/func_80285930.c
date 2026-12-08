s32 func_80108AAC(s32, s32, s32);
s32 func_80108B30();
s32 func_80113AD0();
s32 func_8023DF7C(void *, s32, s32, s32, s32, s32);
s32 func_8026E2F4(s32);
s32 func_802D2180(void *);
extern s32 D_80033CE0;
extern s32 D_800458F0;
extern void *D_8006A4FC;
extern void *D_8007AF84;
extern void *D_8007AFF8;
typedef struct {
  unsigned char pad_0[24];
  int field_18;
  float field_1C;
  int field_20;
  float field_24;
  float field_28;
  float field_2C;
  unsigned char pad_30[52];
  void *field_64;
} __repair_record_D_8006A4FC;
void func_80285930(void)
{
  s32 var_a0;
  f32 temp_fs0;
  s16 var_v0;
  s32 temp_v0;
  void *base;
  if (D_800458F0 == 1)
  {
    func_802D2180(D_8006A4FC);
  }
  if (D_800458F0 == 0)
  {
    if (D_80033CE0 != 0)
    {
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_64) + 0xC)) = 0;
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_64) + 0xE)) = 0;
      D_80033CE0 = 0;
      *((s16 *) (((char *) ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_64) + 0x10)) = 0;
    }
    ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_1C = (temp_fs0 = *((f32 *) 0x214EC0));
    if (func_8026E2F4(0x20) != 0)
    {
      if ((*((s16 *) (((char *) D_8007AF84) + 4))) != 3)
      {
        func_8023DF7C(D_8006A4FC, *((s32 *) (((char *) D_8007AFF8) + 0x10C)), 3, 0, 0, 2);
      }
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_24 = *((f32 *) ((f32 *) 0x214EC4));
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_28 = *((f32 *) ((f32 *) 0x214EC8));
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_2C = *((f32 *) ((f32 *) 0x214ECC));
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_18 = 0;
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_1C = temp_fs0;
      ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_20 = 0;
      return;
    }
    base = D_8007AFF8;
    if ((*((s16 *) (((char *) base) + 0x9C))) > 0)
    {
      if (func_80108B30() == 0)
      {
        var_v0 = ((u16) (*((s16 *) (((char *) D_8007AFF8) + 0x9C)))) - 1;
        *((s16 *) (((char *) D_8007AFF8) + 0x9C)) = var_v0;
        goto block_21;
      }
      goto block_21;
    }
    if ((*((f32 *) (((char *) D_8007AFF8) + 0x80))) < (*((f32 *) 0x214ED0)))
    {
      if (func_8026E2F4(0x1A) != 0)
      {
        *((s16 *) (((char *) D_8007AFF8) + 0x9C)) = 0x1F4;
        if (func_8026E2F4(0x10) == 0)
        {
          (void)&temp_v0;
          temp_v0 = func_80113AD0() % 2;
          var_a0 = 6;
          if (temp_v0 != 0)
          {
            if (temp_v0 == 1)
            {
              var_a0 = 7;
              func_80108AAC(var_a0, 0x3F, 0x7FFF);
            }
          }
          else
          {
            func_80108AAC(var_a0, 0x3F, 0x7FFF);
          }
        }
      }
      else
      {
        goto block_21;
      }
    }
    goto block_22;
  }
  D_80033CE0 = 1;
  var_v0 = 0x1F4;
  *((s16 *) (((char *) D_8007AFF8) + 0x9C)) = var_v0;

  block_21:
  block_22:
  if ((*((u16 *) (((char *) D_8007AFF8) + 0x1C))) != 0)
  {
    *((u16 *) (((char *) D_8007AFF8) + 0x1C)) = 0U;
    if (func_80108B30() == 0)
    {
      func_80108AAC(8, 0x3F, 0x7FFF);
    }
  }
}
