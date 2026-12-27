#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
void advancePlayerTurnAngle(f32); void tryStartPlayerAnim(void*,u16); f32 headingBetween(void*,M2C_UNK*); void mtxMulPoint(f32,f32,s32,void*,void*);
extern M2C_UNK gFragTimeSteps; extern void *gPlayerMotion; extern M2C_UNK stepperSoundOrigin; extern void *gPlayerActor;
typedef struct { u8 pad_0[0xC]; f32 fC; f32 f10; f32 f14; u8 pad_18[0x4]; f32 f1C; } PtrRec_D_8006A4FC;

/* Steers the player motion each frame: mode 3 starts the stepper sound, mode 0 turns toward the command target and moves the motion along its path node. */
void updatePlayerSteering(void *steer, void *command, s32 mode) {
 f32 delta[3]; f32 damping,posZ,frameTime,turnRate,clampedRate; s16 currentIndex; u8 limit; void *actorState,*node;
 switch(mode) {
 case 3:
  ((PtrRec_D_8006A4FC *) gPlayerMotion)->f1C=headingBetween((char*)gPlayerMotion+0x24,&stepperSoundOrigin);
  M2C_FIELD(steer,s8*,0x10)=1; return;
 case 0:
  turnRate=M2C_FIELD(command,f32*,0x1C)**(f32*)0x101FF8*(f32)M2C_FIELD(command,u8*,0x4B);
  limit=M2C_FIELD(command,u8*,0x4A); clampedRate=(f32)limit;
  if((clampedRate<turnRate)||(clampedRate=(f32)-(s32)limit,turnRate<clampedRate)) turnRate=clampedRate;
  advancePlayerTurnAngle(turnRate);
  if(fabs((f64)M2C_FIELD(command,f32*,0x1C)) < (f64)M2C_FIELD(command,u8*,0x4C)) { M2C_FIELD(steer,s8*,0x10)=1; return; }
  tryStartPlayerAnim(command,M2C_FIELD(M2C_FIELD(command,void**,0x68),u16*,4));
  actorState=M2C_FIELD(gPlayerActor,void**,0x10C); currentIndex=M2C_FIELD(actorState,s16*,4);
  if(currentIndex==M2C_FIELD(M2C_FIELD(command,void**,0x68),u16*,4)) {
   node=(char*)(currentIndex*0x38)+M2C_FIELD(actorState,s32*,0x30); damping=M2C_FIELD(node,f32*,0x24);
   mtxMulPoint(M2C_FIELD(node,f32*,0xC),M2C_FIELD(node,f32*,0x10),M2C_FIELD(node,s32*,0x14),delta,(char*)gPlayerMotion+0x34);
   frameTime=(f32)M2C_FIELD(&gFragTimeSteps,s32*,4);
   ((PtrRec_D_8006A4FC *) gPlayerMotion)->fC+=-delta[0]*frameTime;
   ((PtrRec_D_8006A4FC *) gPlayerMotion)->f10+=-delta[1]*frameTime;
   ((PtrRec_D_8006A4FC *) gPlayerMotion)->f14+=-delta[2]*frameTime;
   ((PtrRec_D_8006A4FC *) gPlayerMotion)->fC*=damping;
   posZ=((PtrRec_D_8006A4FC *) gPlayerMotion)->f14;
   ((PtrRec_D_8006A4FC *) gPlayerMotion)->f14=posZ*damping;
   if(M2C_FIELD(M2C_FIELD(gPlayerActor,void**,0x10C),u16*,0x1C)&0x20) ((PtrRec_D_8006A4FC *) gPlayerMotion)->f10*=damping;
  }
  return;
 }
}
