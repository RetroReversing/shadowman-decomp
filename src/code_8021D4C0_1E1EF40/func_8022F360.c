#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad_0[100]; void *field_64; unsigned char pad_68[24]; void *field_80; } Rec568;
typedef struct { unsigned char pad_0[0x48]; void *field_48; void *field_4C; } Rec518;
s32 func_8022FE7C(void *);
extern s32 D_8002D250;
extern void *D_80059840;
extern void *D_80059858;
extern void *D_8005985C;
extern void *D_80059860;
extern Rec518 D_80075518;
extern Rec568 D_80075568;

void func_8022F360(void)
{
  s16 *temp;
    if (D_8002D250 != 0) {
        func_8022FE7C(D_80075568.field_64);
        func_8022FE7C(D_80075518.field_48);
        func_8022FE7C(D_80075518.field_4C);
        func_8022FE7C(D_80075568.field_80);
        D_8002D250 = 0;
        temp = (s16 *)((char *)D_80075568.field_64 + 80);
        *(s16 *)((char *)D_80075568.field_64 + 82) = 0;
        *temp = 0;
    }
    D_80075568.field_64 = D_80059858;
    D_80075568.field_80 = D_80059840;
    D_80075518.field_48 = D_8005985C;
    D_80075518.field_4C = D_80059860;
}

