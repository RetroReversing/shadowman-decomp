#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80104C50();
s32 func_80104DE0();
s32 func_80104E4C();
s32 func_80104EB0();
s8 func_8023646C();
s32 func_802364D0();
s32 func_80261574();
extern void *D_8002E0A0;
extern s32 D_80030C58;
extern s32 D_8005E9D4;
void func_802615E4(s32 arg0, s32 arg1, s32 arg2)
{
    volatile u64 scratch[2];
  s32 i;
  s32 *var_s1;
  s32 temp_s4;
  s32 temp_v0;
  s32 var_s2;
  s32 var_s2_2;
  void **temp_a0;
  void *temp_s0;
  void *temp_s0_2;
  void *var_s1_2;
  temp_s4 = D_8005E9D4 + 1;
  temp_v0 = func_80104C50();
  func_80104E4C(temp_v0, arg2, 0);
 do { if ((func_80104EB0(temp_v0) == 0) && (func_802364D0(temp_v0) == 0x464C4753)) { i = 0; if (i < temp_s4) { do { var_s1 = *((s32 *) ((i * 4) + D_80030C58)); loop_5: var_s1 = *var_s1; if (var_s1 != NULL) { if ((*((s32 *) (((char *) var_s1) + 0x18))) == 2) { temp_s0 = *((void **) (((char *) var_s1) + 8)); if (1) { *((s8 *) (((char *) temp_s0) + 0x74)) = func_8023646C(temp_v0); *((s8 *) (((char *) temp_s0) + 0x75)) = func_8023646C(temp_v0); *((s8 *) (((char *) temp_s0) + 0x76)) = func_8023646C(temp_v0); } *((s8 *) (((char *) temp_s0) + 0x77)) = func_8023646C(temp_v0); if ((*((s8 *) (((char *) temp_s0) + 0x74))) != (-1)) { *((u16 *) (((char *) temp_s0) + 0x7E)) |= 0x20; } } goto loop_5; } i += 1; } while (i < temp_s4); } var_s1_2 = D_8002E0A0; var_s1_2 = *(void **)var_s1_2; if (var_s1_2 != NULL) { do { if ((*((s32 *) (((char *) var_s1_2) + 0x18))) == 2) { temp_s0_2 = *((void **) (((char *) var_s1_2) + 8)); *((s8 *) (((char *) temp_s0_2) + 0x74)) = func_8023646C(temp_v0); *((s8 *) (((char *) temp_s0_2) + 0x75)) = func_8023646C(temp_v0); *((s8 *) (((char *) temp_s0_2) + 0x76)) = func_8023646C(temp_v0); *((s8 *) (((char *) temp_s0_2) + 0x77)) = func_8023646C(temp_v0); if ((*((s8 *) (((char *) temp_s0_2) + 0x74))) != (-1)) { *((u16 *) (((char *) temp_s0_2) + 0x7E)) |= 0x20; } } var_s1_2 = *((void **) (((char *) var_s1_2) + 0)); } while (var_s1_2 != NULL); } } } while (0);
  func_80104DE0(temp_v0);
  i = 0;
  if (i < temp_s4)
  {
    do
    {
      temp_a0 = *((s32 *) ((i * 4) + D_80030C58));
      i += 1;
      func_80261574(temp_a0);
    }
    while (i < temp_s4);
  }
  func_80261574(D_8002E0A0);
}

