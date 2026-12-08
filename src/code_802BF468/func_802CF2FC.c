#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad[4]; void *f4; } Ent0;
void *func_80109918();
void func_8026B618();
s32 func_8023DF7C();
extern Ent0 D_80075500;
extern s32 D_8002D420;
extern char D_8007558C[];
extern char D_80075568[];
extern char D_80075518[];
extern s16 D_00216C56;

void func_802CF2FC(void) {
    if (D_80075500.f4 == 0) {
        D_80075500.f4 = func_80109918(D_8007558C, 0x7F, D_00216C56);
    }
    func_8026B618(1, 1);
    if (!(D_8002D420 & 0x200)) {
        func_8023DF7C(D_80075568, D_80075518, 0x107, 0xA, 0x78, 1);
        func_8026B618(1, 0);
    }
}

