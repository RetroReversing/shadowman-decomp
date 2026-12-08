#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad0[0x170]; s32 value; s32 field_174; } GlobalStruct;
extern GlobalStruct D_80045930;
extern void func_8027003C(void);
extern void func_8027006C(void);
extern void *D_8007AFF8;
void func_80287440(s32 arg0) {
    func_8027003C();
    D_80045930.value = arg0;
    D_80045930.field_174 = *(s32 *)((char *)D_8007AFF8 + 0x10C);
    func_8027006C();
}

