typedef struct { unsigned char pad0[8]; s32 state; void *b; unsigned char pad10[8]; s32 lim; s32 d; unsigned char pad20[0x18]; s32 acc; } A;
extern volatile s32 D_80052774;
extern s32 func_80245684(A *);
extern void func_80245614(A *);
extern void func_80109318(s32,void *,s32);
extern void func_8023A0DC(f32,f32,f32,void *,void *);
s32 func_80243D30(A *a) {
void *b=a->b; s32 mode=a->state;
switch(mode) {
case 0:
if(*(s16*)((char*)b+0x7A)==1) {
if(func_80245684(a)) { func_80109318(0x170,(char*)b+0x24,0); a->acc=0; a->state=2; }
} else a->state=0;
break;
case 1: break;
case 2: {
s32 k=D_80052774; s32 x=a->acc+(k<<2); a->acc=x;
if(a->lim<x)a->state=3;
{ f32 out[3]; func_8023A0DC(0.0f,0.0f,(f32)(D_80052774<<2),out,(char*)b+0x34);
*(f32*)((char*)b+0x24)-=out[0]; *(f32*)((char*)b+0x28)-=out[1]; *(f32*)((char*)b+0x2C)-=out[2]; }
break; }
case 3: func_80245614(a); *(s16*)((char*)b+0x7A)=0; break;
case 4: break;
}
return 1;
}
