#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 playPositionalSound(M2C_UNK, void *, s32);
M2C_UNK stopSoundHandle(s32);
extern s32 stepperMode;
extern s32 D_8002DDA8;
extern f32 gFragVelocityScale;
typedef struct { unsigned char pad_0[40]; float field_28; unsigned char pad_2C[64]; void * field_6C; unsigned char pad_70[10]; short field_7A; } __repair_record_temp_s0;
typedef struct { int field_0; float field_4; float field_8; } __repair_record_temp_s1;

/* Runs the stepper's move state each frame: state 0 sets the travel range, states 1 and 2 move the stepper down or up to its limit and start the matching stepper sound when a trigger fires. */
void runStepperState(void *arg0) {
 f32 pos,newPos,minPos,newPos2,pos2,maxPos;
 s32 state; void *stepper,*stepState;
 stepper=M2C_FIELD(arg0,void **,8); stepState=((__repair_record_temp_s0*)stepper)->field_6C; state=((__repair_record_temp_s1*)stepState)->field_0;
 switch((u32)state) {
 case 0: {
   f32 range = *(f32*)0x203408;
   s32 *handle = &D_8002DDA8;
   ((__repair_record_temp_s1*)stepState)->field_4=(f32)((__repair_record_temp_s0*)stepper)->field_28;
   *handle = -1;
   ((__repair_record_temp_s1*)stepState)->field_8=(f32)(((__repair_record_temp_s0*)stepper)->field_28+range);
   ((__repair_record_temp_s1*)stepState)->field_0=1;
   return;
 }
 case 1: { s32 nextState; pos=((__repair_record_temp_s0*)stepper)->field_28;
 if (((__repair_record_temp_s1*)stepState)->field_4<pos) { newPos=pos-(gFragVelocityScale**(f32*)0x20340C); ((__repair_record_temp_s0*)stepper)->field_28=newPos; minPos=((__repair_record_temp_s1*)stepState)->field_4; if(newPos<minPos)((__repair_record_temp_s0*)stepper)->field_28=minPos;
 } else if(D_8002DDA8!=-1){stopSoundHandle(D_8002DDA8);D_8002DDA8=-1;playPositionalSound(0x1BB,stepper+0x24,0);}
 if (((__repair_record_temp_s0*)stepper)->field_7A==3){((__repair_record_temp_s0*)stepper)->field_7A=0; nextState=2; if(stepperMode==1){((__repair_record_temp_s1*)stepState)->field_0=nextState;D_8002DDA8=playPositionalSound(0x1BA,stepper+0x24,1);}} return; }
 case 2: { s32 nextState; pos2=((__repair_record_temp_s0*)stepper)->field_28;
 if(pos2<((__repair_record_temp_s1*)stepState)->field_8){newPos2=pos2+gFragVelocityScale;((__repair_record_temp_s0*)stepper)->field_28=newPos2;maxPos=((__repair_record_temp_s1*)stepState)->field_8;if(maxPos<newPos2)((__repair_record_temp_s0*)stepper)->field_28=maxPos;
 } else if(D_8002DDA8!=-1){stopSoundHandle(D_8002DDA8);D_8002DDA8=-1;playPositionalSound(0x1BB,stepper+0x24,0);}
 if (((__repair_record_temp_s0*)stepper)->field_7A==3){((__repair_record_temp_s0*)stepper)->field_7A=0;if(stepperMode==0){nextState=1;((__repair_record_temp_s1*)stepState)->field_0=nextState;D_8002DDA8=playPositionalSound(0x1BA,stepper+0x24,1);}} break; }
 }
}
