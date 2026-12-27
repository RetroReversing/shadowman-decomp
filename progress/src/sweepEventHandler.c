f32 randomFloatRange(f32); f32 randomFloatUpTo(f32); s32 spawnEffect(s32, f32*, s32*, f32, f32, s32); s32 runSweepHandler(void*,s32); s32 playSweepSlotSound(void*,s32); extern s32 D_80036DE4; extern f32 gSweepState[];
/* Sweep event callback: event 0 spawns a jittered sweep effect at the sweep position and plays its slot sound; event 2 forwards to runSweepHandler; both clear the sweep's 0x30 field. */ void sweepEventHandler(void *sweep, s32 event, s32 eventArg) {
 f32 sp18[3]; f32 spread; f32 particleSize;
 if (event == 2) { runSweepHandler(sweep,eventArg); *(s32*)((u8*)sweep+0x30)=0; return; }
 if (event != 0) return;
 spread=*(f32*)0x21698C;
 sp18[0]=gSweepState[0x80/4]+randomFloatRange(spread);
 sp18[1]=gSweepState[0x84/4]+randomFloatRange(spread);
 sp18[2]=gSweepState[0x88/4]+randomFloatRange(spread);
 particleSize=randomFloatUpTo(*(f32*)0x216990)+*(f32*)0x216994;
 spawnEffect(0x34,sp18,&D_80036DE4,particleSize,randomFloatUpTo(*(f32*)0x216998)+*(f32*)0x21699C,3);
 playSweepSlotSound(sweep,2);
 *(s32*)((u8*)sweep+0x30)=0;
}
