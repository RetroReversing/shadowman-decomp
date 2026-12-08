#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s16 id; u8 pad[0x1E]; } Entry;
typedef s32 M2C_UNK;
extern s32 D_8002D424;
extern Entry D_80030630[];
extern u8 D_80074C34, D_80074C35, D_80074C36;
extern s8 D_80074C3A[];
void func_8025EEF4(s32);
void func_8025EF64(s32);
void func_802C0C1C(s32);
void func_8025E00C(void) {
 s32 var_a0; s16 temp_v1; s32 *var_v0; s32 temp_v1_2;
 if(D_8002D424&4){if(D_80074C34){D_80074C34--;D_80074C36--;}else{D_80074C34=4;D_80074C36+=4;}}
 else if(D_8002D424&8){if(D_80074C34<4){D_80074C34++;D_80074C36++;}else{D_80074C34=0;D_80074C36-=4;}}
 if(D_8002D424&1){if(D_80074C35){D_80074C35--;D_80074C36-=5;}else{D_80074C35=5;D_80074C36+=0x19;}}
 else if(D_8002D424&2){if(D_80074C35<5){D_80074C35++;D_80074C36+=5;}else{D_80074C35=0;D_80074C36-=0x19;}}
 if(D_8002D424&0x400){temp_v1=D_80030630[D_80074C36].id;if(temp_v1==0||temp_v1==0x16||temp_v1==0x18||temp_v1==0x1D||temp_v1==4){func_8025EF64(0);var_v0=(s32*)0x80030000;}else if(D_80074C3A[0]!=-1||(D_80074C3A[1]!=D_80074C3A[0])){func_802C0C1C(0);func_8025EEF4(0);func_8025EEF4(1);goto block_27;}else{var_v0=(s32*)&D_8002D424;}}
 else {block_27:var_v0=(s32*)&D_8002D424;}
 temp_v1_2=D_8002D424;var_a0=0;if((temp_v1_2&0x100)||(var_a0=1,(temp_v1_2&0x200)!=0))func_8025EF64(var_a0);
}

