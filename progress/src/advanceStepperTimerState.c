#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK finishStepperState(void*); s32 tickStepperTimer(void*); M2C_UNK recordObjImpact(void*,M2C_UNK); extern s32 currentLevel;
typedef struct { unsigned char pad_0[20]; float field_14; unsigned char pad_18[98]; short field_7A; unsigned char pad_7C[12]; void * field_88; } __repair_record_obj;
/* Runs one step of a stepper's state machine: waits for its timer, marks the target as hit, and finishes the stepper when done. */
s32 advanceStepperTimerState(void *stepper) {
 s32 stepState = M2C_FIELD(stepper,s32*,8); void *target,*targetChild;
 switch((u32)stepState){
 case 0: case 2: break;
 case 1: if(tickStepperTimer(stepper)!=0){
   target=M2C_FIELD(stepper,void**,0xC);
   ((__repair_record_obj*)target)->field_7A=(s16)stepState;
   if(currentLevel==6 && M2C_FIELD(((__repair_record_obj*)target)->field_88,s16*,0x14)==0xE7)recordObjImpact(target,1);
   targetChild=((__repair_record_obj*)target)->field_88;
   if(targetChild==0)goto block16;
   if(M2C_FIELD(targetChild,s32*,0x18)==0x20000){
    if(((__repair_record_obj*)target)->field_14==*(f32*)0x202928)M2C_FIELD(stepper,s32*,8)=4;
    else {M2C_FIELD(M2C_FIELD(stepper,void**,0x10),s32*,4)=0;M2C_FIELD(stepper,s32*,8)=0;}
   }else {block16:M2C_FIELD(stepper,s32*,8)=3;}
 } break;
 case 3:finishStepperState(stepper);break;
 }
 return 1;
}
