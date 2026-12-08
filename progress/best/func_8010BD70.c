s32 func_8010BE98(void *, s32);
s32 func_80109A1C(s32, s16, void *, void *);
s32 func_8023DF7C(s32, void *, s32, s32, s32, s32);
extern s32 D_8006A4FC;
extern void *D_8007AFF8;
s32 func_8010BD70(void *arg0, s32 arg1)
{
  void *p8007AFF8_2_1;
  void *p8007AFF8_2_2;
  void *p8007AFF8_2_3;
  void *p8007AFF8_2_4;
  void *p8007AFF8;
  s32 a1;
  void *a2;
  void *a2_b1;
  s32 s1;
  s32 tbl;
  s32 temp_a0;
  tbl = *((s32 *) (((s8 *) arg0) + 0x70));
  if (tbl == 0)
  {
    return 0;
  }
  if ((*((u8 *) (((s8 *) arg0) + 0x67))) != 0)
  {
    *((u8 *) (((s8 *) arg0) + 0x67)) = 0;
    return func_8010BE98(arg0, arg1) & 0xFF;
  }
  p8007AFF8_2_1 = D_8007AFF8;
  p8007AFF8 = p8007AFF8_2_1;
  a2 = *((void **) (((s8 *) p8007AFF8) + 0x10C));
  a1 = *((s16 *) (((s8 *) a2) + 4));
  s1 = *((u16 *) ((((s8 *) tbl) + (a1 * 4)) + 2));
  if ((*((s16 *) ((((s8 *) (*((void **) (((s8 *) a2) + 0x30)))) + (a1 * 0x38)) + 0x2E))) == 1)
  {
    if (a1 == arg1)
    {
 do { return 0; } while (0);
    }
  }
  else
    if (!(!((*((u16 *) (((s8 *) a2) + 0x1C))) & 2))) {
      p8007AFF8_2_2 = D_8007AFF8;
      p8007AFF8 = p8007AFF8_2_2;
      temp_a0 = *((s32 *) (((s8 *) p8007AFF8) + 0x108));
      if (temp_a0 != 0)
      {
        void *p8007AFF8_a1;
        p8007AFF8_2_3 = D_8007AFF8;
        p8007AFF8_a1 = p8007AFF8_2_3;
        func_80109A1C(temp_a0, a1, a2, p8007AFF8_a1);
        do {
            p8007AFF8_2_4 = D_8007AFF8;
            p8007AFF8_a1 = p8007AFF8_2_4;
            *((s32 *) (((s8 *) p8007AFF8_a1) + 0x108)) = 0;
        } while (0);
      }
      do
      {
        func_8023DF7C(D_8006A4FC, *((void **) (((s8 *) D_8007AFF8) + 0x10C)), arg1, 0xA, s1, 2);
      }
      while (0);
      a2_b1 = *((void **) (((s8 *) D_8007AFF8) + 0x10C));
      *((u16 *) (((s8 *) a2_b1) + 0x1C)) &= 0xFFFD;
      *((u8 *) (((s8 *) arg0) + 0x66)) = 0;
      return 1;
    }
    return 0;
}
