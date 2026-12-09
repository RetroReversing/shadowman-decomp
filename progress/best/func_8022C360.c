s32 func_80104EC4();
extern u8 *D_80059790;
extern u8 *D_800597A0;
s32 func_8022C360(s32 arg0, void *arg1)
{
  u16 sp10;
  u8 sp12;
  s32 temp_t0;
  u32 temp_lo_1;
  u32 temp_lo_2;
  u32 temp_a2;
  u32 temp_a2_2;
  u32 var_a1;
  u16 *var_a0;
  u8 *var_a2;
  u8 *var_s1;
  u8 *temp_v0_4;
  u8 *temp_t1;
  s32 temp_a0_3;
  s32 shift_stage;
  var_s1 = *((u8 **) (((s8 *) arg1) + 0xC));
  func_80104EC4(&sp10, 2U, 1, arg0);
  func_80104EC4(&sp12, 1U, 1, arg0);
  func_80104EC4(D_80059790, sp10, 1, arg0);
  switch ((u8) sp12)
  {
    case 0:
      temp_t0 = ((s32) ((*((u8 *) (((s8 *) arg1) + 5))) * (*((u8 *) (((s8 *) arg1) + 4))))) >> 1;
      var_a0 = (u16 *) (((u8 *) D_80059790) + temp_t0);
      var_a2 = ((u8 *) var_a0) + 0x20;
      var_a1 = 0;
      do
    {
      D_800597A0[var_a1] = ((*var_a0) >> 10) * 8;
      D_800597A0[var_a1 + 1] = ((*var_a0) >> 2) & 0xF8;
      D_800597A0[var_a1 + 2] = ((*var_a0) & 0x1F) * 8;
      var_a1 += 3;
      var_a0++;
    }
    while (var_a1 < 0x30);
      var_a1 = 0;
      if (temp_t0 != 0)
    {
      do
      {
        temp_a0_3 = (D_80059790[var_a1] >> 4) * 3;
        *(var_s1++) = D_800597A0[temp_a0_3];
        *(var_s1++) = D_800597A0[temp_a0_3 + 1];
        *(var_s1++) = D_800597A0[temp_a0_3 + 2];
        *(var_s1++) = var_a2[0];
        temp_a0_3 = (D_80059790[var_a1] & 0xF) * 3;
        *(var_s1++) = D_800597A0[temp_a0_3];
        *(var_s1++) = D_800597A0[temp_a0_3 + 1];
        var_a1++;
        *(var_s1++) = D_800597A0[temp_a0_3 + 2];
        *(var_s1++) = var_a2[1];
        var_a2 += 2;
      }
      while (var_a1 < ((u32) temp_t0));
    }
      break;

    case 1:
      temp_lo_1 = (*((u8 *) (((s8 *) arg1) + 5))) * (*((u8 *) (((s8 *) arg1) + 4)));
      temp_a2 = sp10 - (temp_lo_1 * 2);
 do { temp_v0_4 = ((u8 *) D_80059790) + temp_lo_1; { u8 *__fence_temp_v0_4; do { __fence_temp_v0_4 = temp_v0_4; } while (0); var_a0 = (u16 *) __fence_temp_v0_4; } do { shift_stage = temp_a2 >> 1; } while (0); temp_a2_2 = shift_stage * 3; } while (0);
      var_a1 = 0;
      if (temp_a2_2 != 0)
    {
      do
      {
        D_800597A0[var_a1] = ((*var_a0) >> 10) * 8;
        D_800597A0[var_a1 + 1] = ((*var_a0) >> 2) & 0xF8;
        D_800597A0[var_a1 + 2] = ((*var_a0) & 0x1F) * 8;
        var_a1 += 3;
        var_a0++;
      }
      while (var_a1 < temp_a2_2);
    }
      var_a1 = 0;
      if (temp_lo_1 != 0)
    {
      temp_v0_4 += temp_a2;
      do
      {
        temp_a0_3 = D_80059790[var_a1] * 3;
        *(var_s1++) = D_800597A0[temp_a0_3];
        *(var_s1++) = D_800597A0[temp_a0_3 + 1];
        *(var_s1++) = D_800597A0[temp_a0_3 + 2];
        *(var_s1++) = temp_v0_4[var_a1];
        var_a1++;
      }
      while (var_a1 < temp_lo_1);
    }
      break;

    case 2:
      temp_lo_2 = (*((u8 *) (((s8 *) arg1) + 5))) * (*((u8 *) (((s8 *) arg1) + 4)));
      temp_t1 = ((u8 *) D_80059790) + (temp_lo_2 * 2);
      var_a1 = 0;
      var_a0 = (u16 *) D_80059790;
      if (temp_lo_2 != 0)
    {
      do
      {
        { u8 *__fence_temp_t1; do { __fence_temp_t1 = temp_t1; } while (0); var_a2 = __fence_temp_t1 + var_a1; }
        var_a1++;
        *(var_s1++) = ((*var_a0) >> 10) * 8;
        *(var_s1++) = ((*var_a0) >> 2) & 0xF8;
        *(var_s1++) = ((*var_a0) & 0x1F) * 8;
        *(var_s1++) = *var_a2;
        var_a0++;
      }
      while (var_a1 < temp_lo_2);
    }
      break;

  }

  return (sp10 + 6) & 0xFFFF;
}
