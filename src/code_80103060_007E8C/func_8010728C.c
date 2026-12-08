#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80106240();
s32 func_80116D80();
s32 func_80116EB0();
s32 func_80118370();
s32 func_80118410();
s32 osCreateMesgQueue();
extern char D_8004C680[];
extern char D_80080000[];
inline static int inline_fn(s32 *arg0, int arg1)
{
  return (*arg0) + arg1;
}

typedef struct { short field_0; unsigned char pad_2[2]; int field_4; } __repair_record_sp54;
void func_8010728C(void)
{
  void *sp38_arg;
  char sp20[0x18];
  char sp38[0x18];
  s32 sp50;
  void *sp54;
  void *sp58;
  osCreateMesgQueue(sp38, &sp50, 1);
  sp38_arg = sp38;
  for (;;)
  {
    func_80116D80(D_8004C680, &sp54, 1);
    if ((*(*((u8 **) (((char *) sp54) + 0x18)))) == 0xFF)
    {
      do
      {
        do
        {
          func_80106240(sp20, 1, 0, ((__repair_record_sp54*)sp54)->field_4, ((*((u8 *) (((char *) (*((s32 **) (((char *) sp54) + 0x10)))) + 0xA))) << 0xC) + D_80080000, inline_fn((s32 *) (((char *) sp54) + 8), 1) & (~1), sp38_arg);
        }
        while (0);
      }
      while (0);
      do
      {
        func_80116D80(sp38_arg, &sp58, 1);
      }
      while (0);
      func_80118370(((*((u8 *) (((char *) (*((s32 **) (((char *) sp54) + 0x10)))) + 0xA))) << 0xC) + D_80080000, 0x1000);
      func_80118410(((*((u8 *) (((char *) (*((s32 **) (((char *) sp54) + 0x10)))) + 0xA))) << 0xC) + D_80080000, 0x1000);
    }
    ((__repair_record_sp54*)sp54)->field_0 = 1;
    func_80116EB0(D_8004C680 - 0x1234, sp54, 1);
    continue;
    break;
  }

}


