#include "decompdecomp_sync_b52d68c5d57102331259.h"
#line 1 "func.c"
s32 __osDisableInt(void); void __osRestoreInt(s32); u32 osGetCount(void);
extern u32 D_80050430; extern u64 D_80050438;
u64 func_801168A0(void) {
 s32 mask;
 u32 elapsed;
 u64 base;
 mask=__osDisableInt();
 elapsed=osGetCount()-D_80050430;
 base=D_80050438;
 __osRestoreInt(mask);
 return base+elapsed;
}

