typedef struct { unsigned char pad0[8]; s32 state; void *b; unsigned char pad10[8]; s32 lim; s32 d; unsigned char pad20[0x18]; s32 acc; } A;
extern s32 gFragDecaySteps;
extern s32 tickStepperTimer(A *);
extern void finishStepperState(A *);
extern void playPositionalSound(s32,void *,s32);
extern void mtxMulPoint(f32,f32,f32,void *,void *);
/* Advances a fragment stepper through its phases: waits for the owner's flag, then decays the owner's position each step until the limit is reached. */ s32 updateFragmentStepper(A *stepper) {
void *b=stepper->b; s32 mode=stepper->state;
switch(mode) {
case 1:
if(*(s16*)((char*)b+0x7A)==1) {
if(tickStepperTimer(stepper)) { playPositionalSound(0x170,(char*)b+0x24,0); stepper->acc=0; stepper->state=2; }
} else stepper->state=0;
break;
case 0: break;
case 2: {
stepper->acc += gFragDecaySteps * 4;
if (stepper->lim < stepper->acc) stepper->state=3;
{ f32 out[3]; mtxMulPoint(0.0f,0.0f,gFragDecaySteps * 4,out,(char*)b+0x34);
*(f32*)((char*)b+0x24)-=out[0]; *(f32*)((char*)b+0x28)-=out[1]; *(f32*)((char*)b+0x2C)-=out[2]; }
break; }
case 3: finishStepperState(stepper); *(s16*)((char*)b+0x7A)=0; break;
case 4: break;
}
return 1;
}
