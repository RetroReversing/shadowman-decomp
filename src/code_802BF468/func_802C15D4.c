#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } Trip;
typedef struct { s32 field_0; s32 field_4; u8 field_8; u8 pad_9[3]; Trip field_C; s32 field_18; f32 field_1C; f32 field_20; } Rec;
extern Trip D_80045680;
extern s32 D_8002DBD0[];
extern s32 **D_80030C58;
extern f32 D_80044E9C;
extern s32 D_80045678;
extern s32 D_8004567C;
extern Rec D_8004568C[];
extern u8 D_80075518[];
extern s8 D_80075568[];
extern f32 D_8007BDA0;
extern u8 D_2C1034[];
void func_80266BA4(s32, s32, void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802C15D4(s32 arg0) {
    u32 i;
    Rec *rec;

    for (i = 0; i < 0xE; i++) {
        rec = &D_8004568C[i];
        if (rec->field_8 == 1 && D_8002DBD0[5] == rec->field_0) {
            D_80045678 = 0;
            D_8004567C = rec->field_4;
            D_80045680 = rec->field_C;
            D_80044E9C = rec->field_1C;
            D_8007BDA0 = rec->field_20;
            func_80266BA4(((struct { s32 m; } *)D_80030C58[D_80075568[0x71]])->m, 2, D_2C1034);
            if (D_80045678 != 0 && arg0 != 0) {
                func_8023DF7C(D_80075568, D_80075518, rec->field_18, 0xA, 0x28, 2);
            }
        }
    }
}

