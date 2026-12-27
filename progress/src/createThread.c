extern char D_8004CA38[];
s32 allocZeroedBlock();
s32 initThread();
s32 __osDispatchThread();

/* Allocates a thread block and a stack of stackSlots 8-byte units (or the fixed boot stack for thread 10 at priority 0x7A), then initializes and dispatches the thread. Returns the thread. */ s32 createThread(s32 entry, s32 stackSlots, s32 priority, s32 id)
{
  s32 thread;
  s32 stack;

  thread = allocZeroedBlock(0x230, 3, 0);
  if (id == 0xA && priority == 0x7A) {
    stack = (s32) D_8004CA38;
  } else {
    stack = allocZeroedBlock(stackSlots * 8, 3, 0);
  }
  initThread(thread, id, entry, 0, stack + stackSlots * 8, priority);
  __osDispatchThread(thread);
  return thread;
}
