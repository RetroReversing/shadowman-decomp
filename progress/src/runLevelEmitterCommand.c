extern void *gLevelEmitterPart;
extern s32 D_80036CA8;
extern s32 levelTarget;
void *allocParticle(void *, s32, void *);
typedef struct { unsigned char pad[80]; float x; float y; } Obj;

/* Level emitter command: 0 spawns the emitter part if none exists, and resets its state.
 * 1 sets its state to the command if it is idle, and 2 sets it if the state is below 2. */
volatile unsigned long long runLevelEmitterCommand(int command)
{
  void *emitter;
  f32 fx;
  f32 fy;
  if (command == 1) goto case1;
  if (command == 0) goto case0;
  if (command == 2) goto case2;
  return;
case0:
  if (gLevelEmitterPart != 0) return;
  emitter = allocParticle(&levelTarget, 0, &D_80036CA8);
  fx = *((f32 *)0x2161BC);
  fy = *((f32 *)0x2161C0);
  gLevelEmitterPart = emitter;
  *((s8 *)emitter + 0x73) = 0;
  ((Obj *)emitter)->x = fx;
  ((Obj *)emitter)->y = fy;
  *((s32 *)((char *)gLevelEmitterPart + 0xC)) = 0;
  return;
case1:
  if (gLevelEmitterPart == 0) return;
  if (*((s8 *)gLevelEmitterPart + 0x73) != 0) return;
  *((s8 *)gLevelEmitterPart + 0x73) = command;
  return;
case2:
  if (gLevelEmitterPart == 0) return;
  if (*((s8 *)gLevelEmitterPart + 0x73) >= 2) return;
  *((s8 *)gLevelEmitterPart + 0x73) = command;
}
