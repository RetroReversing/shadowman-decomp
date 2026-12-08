/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
f32 func_8022EBE8(f32); f32 func_8022EC3C(f32);
M2C_UNK func_80299D50(M2C_UNK, f32 *, M2C_UNK *, f32, f32, s32);
M2C_UNK func_802A1FCC(f32, s32, s32, M2C_UNK);
M2C_UNK func_802A6508(void *, M2C_UNK);
M2C_UNK func_802A6588(void *, void *);
M2C_UNK func_802BA1E4(s32, void *, void *);
extern M2C_UNK D_80036B1C;
extern s8 D_8007BD38;
extern s32 D_8007BD3C;
typedef struct { unsigned char pad_0[44]; float field_2C; float field_30; unsigned char pad_34[29]; signed char field_51; unsigned char pad_52[2]; float field_54; float field_58; float field_5C; unsigned char pad_60[36]; float field_84; float field_88; int field_8C; } Rec;
void func_802AE4E0(void *arg0, s32 arg1, void *arg2) {
 f32 z=0.0f; f32 v[3]; f32 a,b,c,d,e,f,g,h,i,j,k; s8 state; u32 n,n2; void *p,*q;
 do { state=((Rec*)arg0)->field_51;
 if(state==1) {
  if(arg1==2) { func_802A6588(arg0,arg2); return; }
  if(arg1==state) {
   n=0; p=M2C_FIELD(arg2,M2C_UNK **,8); a=*(f32*)0x216714; b=*(f32*)0x216718;
   func_802BA1E4(M2C_FIELD(p,s32*,0x6C),p,arg0); do {func_802A6508(arg0,6);} while(0);
   v[0]=((Rec*)arg0)->field_54; do { do { do { do { c=*(f32*)0x21671C; } while (0); } while (0); } while (0); } while (0); v[1]=((Rec*)arg0)->field_58; v[2]=((Rec*)arg0)->field_5C;
   func_80299D50(0x29,v,&D_80036B1C,8.0f,func_8022EC3C(c)+c,arg1);
   do { v[0]=((Rec*)arg0)->field_54+func_8022EBE8(a); v[1]=((Rec*)arg0)->field_58+func_8022EBE8(a); n++; v[2]=((Rec*)arg0)->field_5C+func_8022EBE8(a); d=func_8022EC3C(*(f32*)0x216720)+b; func_80299D50(0x29,v,&D_80036B1C,d,func_8022EC3C(*(f32*)0x216724)+c,1); } while(n<6);
   func_802A1FCC(*(f32*)0x216728,(*(s32 *)&D_8007BD38),D_8007BD3C,1); ((Rec*)arg0)->field_2C=z; ((Rec*)arg0)->field_30=z; return;
  }
  if(arg1==0) {
   n2=0;
   q=M2C_FIELD(M2C_FIELD(arg2,M2C_UNK **,0),s32*,0x1C)+(M2C_FIELD(M2C_FIELD(arg2,M2C_UNK **,4),u16*,8)*0x10);
   e=M2C_FIELD(q,f32*,0); f=M2C_FIELD(q,f32*,8); g=*(f32*)0x21672C; h=*(f32*)0x216730; i=*(f32*)0x216734;
   ((Rec*)arg0)->field_84=func_8011B7E0(e*e+f*f); j=*(f32*)0x216738; ((Rec*)arg0)->field_88=func_8011B7E0(-M2C_FIELD(q,f32*,0)); ((Rec*)arg0)->field_8C=0; ((Rec*)arg0)->field_51=2; ((Rec*)arg0)->field_2C=j; ((Rec*)arg0)->field_30=j;
   do {v[0]=((Rec*)arg0)->field_54+func_8022EBE8(g); v[1]=((Rec*)arg0)->field_58+func_8022EBE8(g); n2++; v[2]=((Rec*)arg0)->field_5C+func_8022EBE8(g); k=func_8022EC3C(*(f32*)0x21673C)+h; func_80299D50(0x29,v,&D_80036B1C,k,func_8022EC3C(*(f32*)0x216740)+i,1);}while(n2<6);
  }
 } } while (0);
}
