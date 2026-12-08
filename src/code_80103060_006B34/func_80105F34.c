#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80115E60(void);
extern u32 D_8004AEB8;
extern s32 D_8004AEC4;
void func_80105F34(s32 *arg0, void **arg1, void **arg2)
{
  s32 mode = *arg0;
  u32 *global = &D_8004AEB8;
  void *head = (void *) global[2];
  void *tail = (void *) global[3];
  if ((head != 0) && (mode & 1)) {
    *arg1 = head;
    global[2] = *((u32 *) (((u8 *) head) + 0xC));
    return;
  }
  if ((tail != 0) && ((*((s32 *) (((u8 *) tail) + 4))) != func_80115E60())) {
    if ((*((s32 *) (((u8 *) tail) + 0x10))) & 8) {
      if (mode & 1) {
        *arg1 = tail;
        *((s32 *) (((u8 *) tail) + 0x10)) =
          (*((s32 *) (((u8 *) tail) + 0x10))) & (~8);
        D_8004AEC4 = *((s32 *) (((u8 *) tail) + 0xC));
      }
    } else if (mode == 3) {
      *arg2 = tail;
      *arg1 = tail;
      D_8004AEC4 = *((s32 *) (((u8 *) tail) + 0xC));
    }
  }
}

