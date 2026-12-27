void notifyEventSubscribers(s32, s32);
void func_80115C70(void);
extern volatile s32 D_8004AEB0;
extern volatile s32 D_8004AEB4;
extern s32 gGfxTaskQueue[];

/* Bumps the two frame counters, runs the per-frame step, then if a gfx task is queued and its head is type 1, sets that task's flag 0x4 and submits it. */ void advanceGfxTaskFrame(void)
{
  D_8004AEB0 += 1;
  D_8004AEB4 += 1;
  notifyEventSubscribers(1, 2);
  if (gGfxTaskQueue[2] != 0) {
    s32 *taskHead = (s32 *)gGfxTaskQueue[0];
    if (taskHead != NULL && *(s32 *)*taskHead == 1) {
      taskHead[4] |= 4;
      func_80115C70();
    }
  }
}
