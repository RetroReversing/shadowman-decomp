#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8007AFF8;

s32 func_8010D988(void *arg0) {
    s32 ret;
  s32 var_v0;
  void *temp_a1;
  temp_a1 = *(void **)((char *)D_8007AFF8 + 0x10C);
  switch (*(s16 *)(((char *)(*(s32 *)((char *)temp_a1 + 0x30) + (*(s16 *)((char *)temp_a1 + 4) * 0x38))) + 0x2E)) {
    case 1:
      if (*(s8 *)((char *)arg0 + 0x64) == 0)
        goto zero;
      return 1;
    default:
      var_v0 = 1;
      if (*(u16 *)((char *)temp_a1 + 0x1C) & 2)
        return var_v0;
  }
zero:
  return 0;
}

