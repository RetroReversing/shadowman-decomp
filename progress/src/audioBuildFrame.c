void updateSoundSlots();
void decrementBlockCacheRefs();
void audioDmaSweep();
s32 osVirtualToPhysical(s32);
void osRecvMesg(void *, s32, s32);
void audioStartDma(s32, s32);
s32 synthBuildOutputCmds(s32, s32 *, s32, s16);
void osSendMesg(void *, void *, s32);
void osWritebackDCacheAll(void *, s32);
s32 func_8010B164();
extern s32 D_8001FE04;
extern s32 D_8004E070[];
extern u16 D_8004E062;
extern u8 gFrameMesgQueue[];
extern u8 D_8004EB10[];

/* Builds one audio frame: optionally waits for the previous frame's message, updates the synth and sound slots, builds the output command list into the alternating buffer, writes that buffer back to memory and sends the task to the audio thread. */ s32 audioBuildFrame(s32 *task, s32 *arg1)
{
  s32 sp10;
  s32 temp;
  s32 cmdEnd;
  s32 *cmdBuf;

  updateSoundSlots();
  if (arg1 != NULL)
  {
    osRecvMesg(D_8004EB10, 0, 1);
    audioStartDma(arg1[0], ((s16 *)arg1)[2] * 4);
  }
  decrementBlockCacheRefs();
  audioDmaSweep();
  temp = osVirtualToPhysical(task[0]);
  ((u16 *)task)[2] = D_8004E062;
  cmdEnd = synthBuildOutputCmds(D_8004E070[D_8001FE04], &sp10, temp, (s16)D_8004E062);
  if (sp10 == 0) {
        return 0;
    }
cmdBuf = (s32 *)task[2];
cmdBuf[0xC] = D_8004E070[D_8001FE04];
((s32 *)task[2])[0xD] = ((cmdEnd - D_8004E070[D_8001FE04]) >> 3) * 8;
task[6] = 1;
osWritebackDCacheAll(cmdBuf, cmdEnd);
osSendMesg(gFrameMesgQueue, (char *)task + 8, 1);
D_8001FE04 ^= 1;
return (s32)task;
}
