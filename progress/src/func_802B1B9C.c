f32 randomFloatRange(f32); f32 randomFloatUpTo(f32); s32 spawnEffect(s32, f32*, s32*, f32, f32, s32); s32 runSweepHandler(void*,s32); s32 playSweepSlotSound(void*,s32); extern s32 D_80036DE4; extern f32 sweepState[];
void func_802B1B9C(void *arg0, s32 arg1, s32 arg2) {
 f32 sp18[3]; f32 temp_fs0; f32 temp;
 if (arg1 == 2) { runSweepHandler(arg0,arg2); *(s32*)((u8*)arg0+0x30)=0; return; }
 if (arg1 != 0) return;
 temp_fs0=*(f32*)0x21698C;
 sp18[0]=sweepState[0x80/4]+randomFloatRange(temp_fs0);
 sp18[1]=sweepState[0x84/4]+randomFloatRange(temp_fs0);
 sp18[2]=sweepState[0x88/4]+randomFloatRange(temp_fs0);
 temp=randomFloatUpTo(*(f32*)0x216990)+*(f32*)0x216994;
 spawnEffect(0x34,sp18,&D_80036DE4,temp,randomFloatUpTo(*(f32*)0x216998)+*(f32*)0x21699C,3);
 playSweepSlotSound(arg0,2);
 *(s32*)((u8*)arg0+0x30)=0;
}
