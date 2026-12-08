#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80236B20(void *);
void func_80237054(void *);
void func_80237470(void);
extern s32 D_80069738;
extern f32 D_80202418;

void func_80237638(u8 *arg0)
{
  u16 cnt;
  s16 idx;
  u8 *tbl;

  if (*(s32 *)(arg0 + 0x30) != D_80069738) {
    func_80237470();
    return;
  }
  cnt = *(u16 *)(arg0 + 0x42) - 1;
  *(u16 *)(arg0 + 0x42) = cnt;
  if ((s32)((u32)cnt << 16) <= 0) {
    idx = *(s16 *)(arg0 + 0x40) + 1;
    *(s16 *)(arg0 + 0x40) = idx;
    *(u16 *)(arg0 + 0x42) = *(u16 *)(arg0 + 0x50);
    tbl = *(u8 **)(arg0 + 0x44);
    if (tbl[idx] == 0) {
      *(s16 *)(arg0 + 0x40) = 0;
    }
    *(f32 *)(arg0 + 0x18) = (f32)((s32)*(u8 *)(*(u8 **)(arg0 + 0x44) + *(s16 *)(arg0 + 0x40)) - 0x30) * *(f32 *)0x00202418;
  }
  if (func_80236B20(arg0) != 0) {
    func_80237054(arg0);
  }
}

