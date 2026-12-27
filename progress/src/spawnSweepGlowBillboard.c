s32 spriteAddBillboard(f32,f32,s32,s32);
s32 effectGetHandle(s32);
extern s32 gGlowEffectHandle;
extern s32 gGlowSpriteAttrs;

/* Stores the glow effect handle for this sweep effect and, if the handle is valid, adds a
   billboard at the effect's position. The colour comes from gGlowSpriteAttrs and the table index
   from the effect's phase, wrapped into one half-cycle. */
void spawnSweepGlowBillboard(void *effect) {
 f32 phase,wrapStep;
 s32 handle,index;
 s32 *handleSlot,*handleField;
 f32 wrapped;
 struct { f32 f0,f1; s32 b0,b1,b2,b3,entry; } local;
 handleField=(s32 *)((s8 *)effect+0x40);
 handle=effectGetHandle(*handleField);
 handleSlot=&gGlowEffectHandle; *handleSlot=handle;
 if(handle!=0) {
  local.f0=*(f32 *)((s8 *)effect+0x20);
  local.f1=*(f32 *)0x2163C0;
  local.b0=*(u8 *)((s8 *)&gGlowSpriteAttrs);
  local.b1=*(u8 *)((s8 *)&gGlowSpriteAttrs+1);
  local.b2=*(u8 *)((s8 *)&gGlowSpriteAttrs+2);
  local.b3=*(u8 *)((s8 *)&gGlowSpriteAttrs+3);
  phase=*(f32 *)((s8 *)effect+0x34);
  {
   s32 *q;
   wrapped = phase;
   wrapStep = *(f32 *)0x2163C4;
   q = handleSlot;
   if (!(wrapStep <= wrapped)) {
    index = (s32)wrapped;
   } else {
    wrapped -= wrapStep;
    index = (s32)wrapped;
    index |= 0x80000000;
   }
   local.entry = *q + (index * 0x10);
  }
  spriteAddBillboard(*(f32 *)((s8 *)effect+0x54),*(f32 *)((s8 *)effect+0x58),*(s32 *)((s8 *)effect+0x5C),*(s32 *)((s8 *)effect+0x20));
 }
}
