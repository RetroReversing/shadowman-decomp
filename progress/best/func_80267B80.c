#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
M2C_UNK func_80109318(M2C_UNK,M2C_UNK*,M2C_UNK); M2C_UNK func_8022B090(); M2C_UNK func_8022B588(M2C_UNK*); M2C_UNK func_8023DF7C(M2C_UNK*,M2C_UNK*,s32,M2C_UNK,s32,s32); M2C_UNK func_80247F98(s32); s32 func_80267AF4(); M2C_UNK func_80268E6C(M2C_UNK,M2C_UNK); M2C_UNK func_8026B618(M2C_UNK,M2C_UNK); s32 func_8026E2F4(M2C_UNK); M2C_UNK func_802A2388(); M2C_UNK func_802D2B40(M2C_UNK);
extern s32 D_80030C74,D_80074BB0,D_800752D0,D_800753E4,D_80075510,D_800755F8; extern M2C_UNK D_80075518,D_80075568,D_8007558C,D_8007DC30; extern void *D_8007BD6C;
void func_80267B80(s32 arg0,s32 arg1,M2C_UNK arg2){
M2C_UNK *var_a0_2; u8 *base_75518; s32 var_a0,var_a2,var_a3;
func_8022B588(&D_8007DC30);func_8022B090();
if(D_800752D0){D_800752D0=0;D_800753E4=0;D_80030C74=1;}
base_75518 = (u8 *)&D_80075518;
if(!(*(u16 *)(base_75518 + 0x1C)&4)){
if(func_8026E2F4(0x8A)){func_80109318(0xC0,&D_8007558C,0);func_8023DF7C((M2C_UNK *)((s8 *)&D_8007558C - 0x24),&D_80075518,func_80267AF4(),0xA,0x4B,2);func_802D2B40(0x10);return;}
func_80268E6C(4,-0x2710);func_8026B618(0,0);func_8026B618(1,0);
if(D_800755F8){func_80109318(0xC3,&D_8007558C,0);func_8023DF7C((M2C_UNK *)((s8 *)&D_8007558C - 0x24),&D_80075518,0x67,0xA,0x78,2);var_a3=0x6E;if(arg1==3)var_a0=3;else{if(D_80074BB0==0)var_a3=0x32A;var_a0=0xA;}func_802A2388(var_a0,arg0,arg2,0,var_a3);return;}
switch(arg1){
case 8:func_802A2388(8,arg0,arg2,0,0x6E);func_8023DF7C(&D_80075568,&D_80075518,0xB0,0xA,0x4B,2);func_80247F98(D_80075510);return;
case 9:func_80109318(0xC2,&D_8007558C,0);func_802A2388(9,arg0,arg2,0,0x6E);var_a0_2=(M2C_UNK *)((s8 *)&D_8007558C - 0x24);var_a2=0xB2;func_8023DF7C(var_a0_2,&D_80075518,var_a2,0xA,0x4B,2); break;
case 3:func_80109318(0xC1,&D_8007558C,0);func_802A2388(3,arg0,arg2,0,0x6E);var_a0_2=(M2C_UNK *)((s8 *)&D_8007558C - 0x24);var_a2=0xB1;func_8023DF7C(var_a0_2,&D_80075518,var_a2,0xA,0x4B,2); break;
case 5:if(M2C_FIELD(((M2C_FIELD(D_8007BD6C,s32*,0x44)*0x50)+M2C_FIELD(M2C_FIELD(D_8007BD6C,void**,8),s32*,8)),s32*,4)==1){func_802A2388(3,arg0,arg2,1,0x6E);func_80109318(0xC1,&D_8007558C,0);var_a0_2=(M2C_UNK *)((s8 *)&D_8007558C - 0x24);var_a2=0xB1;func_8023DF7C(var_a0_2,&D_80075518,var_a2,0xA,0x4B,2); break;}func_8023DF7C(&D_80075568,&D_80075518,func_80267AF4(3),0xA,0x4B,2);func_802A2388(5,arg0,arg2,0,0x6E);return;
default:func_80109318(0xC0,(M2C_UNK*)0x8007558C,0);func_802A2388(arg1,arg0,arg2,0,0x6E);var_a0_2=(M2C_UNK*)0x80075568;var_a2=func_80267AF4();func_8023DF7C(var_a0_2,&D_80075518,var_a2,0xA,0x4B,2); break;
}

}
}
