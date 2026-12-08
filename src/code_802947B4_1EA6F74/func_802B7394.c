#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 field_0; s32 field_4; s32 field_8; u8 pad_C[8]; s8 field_14; s8 field_15; u8 pad_16; s8 field_17; u8 pad_18; s8 field_19; u8 pad_1A[6]; s32 field_20; s32 field_24; void *field_28; void *field_2C; } Record;
extern s32 D_8007AFAC; extern void *D_8007BD80; extern void *D_8007BD88; extern s32 D_8007BD8C;
extern s32 func_80103B98(s32); extern s32 func_802737DC(void);
void func_802B7394(Record *arg0, s32 arg1) {
 arg0->field_0=0; arg0->field_8=0; arg0->field_14=0; arg0->field_15=0; arg0->field_17=0; arg0->field_19=0;
 if ((arg1&1)==0) { D_8007AFAC=arg0->field_4; func_802737DC(); }
 if(arg0->field_20) func_80103B98(arg0->field_20); if(arg0->field_24) func_80103B98(arg0->field_24); arg0->field_20=0;
 if(arg0->field_2C==0) { D_8007BD88=arg0->field_28; if(arg0->field_28) ((Record*)arg0->field_28)->field_2C=0; }
 else { ((Record*)arg0->field_2C)->field_28=arg0->field_28; if(arg0->field_28) ((Record*)arg0->field_28)->field_2C=arg0->field_2C; }
 arg0->field_28=D_8007BD80; D_8007BD80=arg0; D_8007BD8C--;
}

