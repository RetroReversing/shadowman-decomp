typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
M2C_UNK func_8011BA20(f32 *, M2C_UNK, M2C_UNK);
M2C_UNK func_8023B714(f32 *, f32 *, void *);
M2C_UNK func_8023E724(M2C_UNK *, s32, f32 *, f32 *);
M2C_UNK func_802401D0(M2C_UNK *, f32 *, f32);
M2C_UNK func_802645F0(s32, f32 *, f32 *);
M2C_UNK func_80265E80(f32 *, s32);
M2C_UNK func_80268E6C(M2C_UNK, M2C_UNK);
M2C_UNK func_8026B618(s32, M2C_UNK);
M2C_UNK func_8026B718(s32, M2C_UNK);
M2C_UNK func_80299D50(M2C_UNK, f32 *, f32 *, M2C_UNK, f32, s32);
s32 func_802A5EC4(f32 *, f32 *, M2C_UNK *, M2C_UNK, s32, s32);
M2C_UNK func_802AAD2C(f32 *, f32 *, s32, M2C_UNK *, s32);
extern M2C_UNK D_209890, D_20DE20, D_2177EC, D_21782C, D_80030E5C, D_8006A510, D_80075518, D_80075568, D_8007558C, D_80075598, D_8007BB10;
extern s32 D_80044FB8,D_800458F0,D_8006A5B4,D_80072BC8,D_80072BCC,D_80074BB0,D_800752D0,D_800755F8,D_8007BD90,D_8007BDE8,D_8007BDEC;
extern void *D_8005EA2C;
typedef struct { f32 x, y, z; } Vec64698;

typedef struct {
    Vec64698 input;
    s32 pad24;
    Vec64698 position;
    s32 pad34;
    Vec64698 direction;
    s32 pad44;
    f32 matrix[3][3];
    u8 pad6C[0xC];
    Vec64698 point;
    s32 pad84;
    u8 pad88[0x34];
    f32 copied[12];
    u8 padEC[0x2C];
    Vec64698 result;
    s32 pad124;
    Vec64698 parameters;
    s32 pad134;
} Frame64698;

void func_80264698(s32 arg0) {
Frame64698 frame;
u8 *temp;
#define sp18 frame.input.x
#define sp1C frame.input.y
#define sp20 frame.input.z
#define sp28 frame.position.x
#define sp2C frame.position.y
#define sp30 frame.position.z
#define sp38 frame.direction.x
#define sp3C frame.direction.y
#define sp40 frame.direction.z
#define sp48 frame.matrix[0][0]
#define sp78 frame.point.x
#define sp7C frame.point.y
#define sp80 frame.point.z
#define sp88 frame.copied[0]
#define sp118 frame.result.x
#define sp128 frame.parameters.x
#define sp12C frame.parameters.y
#define sp130 frame.parameters.z
M2C_UNK *v0; f32 fs0; s32 s0,v1,a1,a2; M2C_UNK *a0; void *a3; f32 ft0,ft1; u32 i;
void *p;
temp = (u8 *)&D_80030E5C;
p = temp + arg0 * sizeof(Vec64698);
sp18 = ((Vec64698 *)p)->x;
sp1C = ((Vec64698 *)p)->y;
sp20 = ((Vec64698 *)p)->z;
switch (arg0) {
    case 0:
        a1=9;
        func_8023E724(&D_80075518,a1,&sp18,&sp28);
        break;
    case 1:
        a1=13;
        func_8023E724(&D_80075518,a1,&sp18,&sp28);
        break;
}
if(D_80044FB8)sp2C+=*(f32*)0x20DE2C;
fs0=*(f32*)0x20DE30;sp18=0;sp1C=0;sp20=fs0;
if(D_800752D0){frame.position=*(Vec64698 *)D_8005EA2C;func_80265E80(&sp28,arg0);sp38=M2C_FIELD(&D_8007BB10,f32*,0)-sp28;sp3C=M2C_FIELD(&D_8007BB10,f32*,4)-sp2C;sp40=M2C_FIELD(&D_8007BB10,f32*,8)-sp30;}
else if((&D_8007BDE8)[arg0]){func_802645F0(arg0,&sp38,&sp28);sp38=(f32)sp38*fs0;sp3C*=fs0;sp40*=fs0;}
else if (!D_800755F8) {
    f32 (*rot)[3] = (f32 (*)[3])((u8 *)&D_80075598 + 4);
    f32 y = frame.input.y, z = frame.input.z;
    frame.direction.x = y * rot[0][1] + z * rot[0][2];
    frame.direction.z = (z * rot[2][2]) + (y * rot[2][1]); frame.direction.y = ((y * rot[1][1])) + ((z * rot[1][2]));
} else {
    f32 x, y, z;
    f32 (*rot)[3] = frame.matrix;
    frame.point = M2C_FIELD(&D_80075568, Vec64698 *, 0x18);
    frame.point.x -= *(f32 *)0x20DE34;
    func_8023B714(&frame.point.x, &rot[0][0], (u8 *)&D_80075568 + 0x24);
    x = frame.input.x;
    y = frame.input.y;
    z = frame.input.z;
    frame.direction.x = (x * rot[0][0] + y * rot[0][1]) + z * rot[0][2];
    frame.direction.y = (x * rot[1][0] + y * rot[1][1]) + z * rot[1][2];
    frame.direction.z = (x * rot[2][0] + y * rot[2][1]) + z * rot[2][2];
}
D_8007BD90=0;
if(M2C_FIELD(((D_80074BB0*0x34)+(u32)&D_209890),s16*,8)==1){func_8026B618(arg0,2);func_8026B718(arg0,0);if(!(M2C_FIELD(((M2C_FIELD(&D_80075518,s16*,4)*0x38)+M2C_FIELD(&D_80075518,s32*,0x30)),u16*,4)&0x20)){D_8006A5B4=3;a0=D_800458F0?&D_80075568:&D_8007558C;func_802401D0(a0,&sp28,1.0f);if(M2C_FIELD(&D_8006A510,s32*,0x78)){frame.position=M2C_FIELD(&D_8006A510,Vec64698*,0x80);}}
switch (arg0) {
    case 0:
        a2=D_8007BDE8;
        a3=(void*)0x210000;
        func_802AAD2C(&sp28,&sp38,a2,a3,0);
        break;
    case 1:
        a3=&D_21782C;
        a2=D_8007BDEC;
        func_802AAD2C(&sp28,&sp38,a2,a3,0);
        break;
}func_80268E6C(4,-0x2710);return;}
if(!(M2C_FIELD(((M2C_FIELD(&D_80075518,s16*,4)*0x38)+M2C_FIELD(&D_80075518,s32*,0x30)),u16*,4)&0x20)){D_8006A5B4=3;a0=D_800458F0?&D_80075568:&D_8007558C;func_802401D0(a0,&sp28,1.0f);if(M2C_FIELD(&D_8006A510,s32*,0x78)){frame.position=M2C_FIELD(&D_8006A510,Vec64698*,0x80);}}
s0=func_802A5EC4(&sp28,&sp38,&D_2177EC,0,0,0);func_8026B618(arg0,1);func_8026B718(arg0,0);
if(s0){func_8011BA20(&sp118,0,12);switch (arg0) {
    case 1:
        sp7C=0;
        sp78=*(f32*)0x20DE44;
        sp80=*(f32*)0x20DE48;
        break;
    case 0:
        frame.point=*(Vec64698*)0x20DE38;
        break;
}
if (arg0 != 0) {
if(arg0==1){func_8023E724(&D_80075518,D_80072BCC,&sp78,&sp118);for(i=0;i<12;i++)((f32*)&sp88)[i]=*(f32*)((D_80072BCC<<6)+M2C_FIELD(&D_80075518,s32*,0x40)+i*4);}
} else {func_8023E724(&D_80075518,D_80072BC8,&sp78,&sp118);for(i=0;i<12;i++)((f32*)&sp88)[i]=*(f32*)((D_80072BC8<<6)+M2C_FIELD(&D_80075518,s32*,0x40)+i*4);}
frame.parameters=*(Vec64698 *)&D_20DE20;func_80299D50(3,&sp118,&sp128,0x40000000,*(f32*)0x20DE4C,1);}
#undef sp18
#undef sp1C
#undef sp20
#undef sp28
#undef sp2C
#undef sp30
#undef sp38
#undef sp3C
#undef sp40
#undef sp48
#undef sp78
#undef sp7C
#undef sp80
#undef sp88
#undef sp118
#undef sp128
#undef sp12C
#undef sp130
}
