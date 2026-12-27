/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, s32, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32) __attribute__((pure));
extern s32 gContLockInited;
extern s32 gContLockMsgBuf;
extern s32 data_8004F088;
extern s32 gContLockQueue;
/* Creates the controller lock queue on first use, then blocks until the lock is free. */ void waitContLock(void) {
 s32 *inited;
 s32 msg;
 inited=&gContLockInited;
 if ((*inited)==0) {
  (*inited)=1;
  if (0x100 & (unsigned long)inited) {
  } else {
  }
  osCreateMesgQueue(&data_8004F088,&gContLockMsgBuf,1);
  osSendMesg(&gContLockQueue,0,0);
 }
 osRecvMesg(&gContLockQueue,&msg,1);
}
