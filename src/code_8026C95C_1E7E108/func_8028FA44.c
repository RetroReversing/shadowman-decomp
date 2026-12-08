#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8027003C();
void func_8027006C(void);
void func_80270E0C(f32);
extern void *D_8007AFF8;
typedef struct { unsigned char pad[0x44]; s32 value; unsigned char pad_48[0x56]; s16 field_9E; unsigned char pad_A0[4]; s16 field_A4; } __repair_record;
void func_8028FA44(void) {
 func_8027003C();
 ((__repair_record *)D_8007AFF8)->field_A4=1;
 ((__repair_record *)D_8007AFF8)->field_9E=0x19;
 ((__repair_record *)D_8007AFF8)->value |= 0x08000008;
 ((__repair_record *)D_8007AFF8)->value |= 0x20004;
 ((__repair_record *)D_8007AFF8)->value |= 0x10080;
 func_80270E0C(*((f32 *)0x21560C));
 func_8027006C();
}

