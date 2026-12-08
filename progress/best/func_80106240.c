typedef void *OSMesg;
typedef struct OSThread_s OSThread;
typedef struct OSMesgQueue_s
{
  OSThread *mtqueue;
  OSThread *fullqueue;
  s32 validCount;
  s32 first;
  s32 msgCount;
  OSMesg *msg;
} OSMesgQueue;
typedef struct 
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  s32 unk_0C;
  s32 unk_10;
} S_D_8004E648;
s32 func_80116C40(OSMesgQueue *, OSMesg, s32);
s32 func_80116EB0(OSMesgQueue *, OSMesg, s32);
extern OSMesgQueue D_8004B278;
s32 func_80106240(S_D_8004E648 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
  s32 result;
  arg0->unk_00 = arg2;
  arg0->unk_0C = arg3;
  arg0->unk_10 = arg6;
  arg0->unk_08 = arg4;
  arg0->unk_04 = arg5;
  if (D_8004B278.validCount >= D_8004B278.msgCount)
  {
    *(volatile s32 *)&D_8004B278.validCount; /* PLACEHOLDER: ROM has break 1, 2 here */
  }
  if (arg1 == 1)
  {
    result = func_80116C40(&D_8004B278, arg0, 0);
  }
  else
  {
    result = func_80116EB0(&D_8004B278, arg0, 0);
  }
  if (result != 0)
  {
    /* ROM has break 1, 2 here; no plain-C equivalent found */
  }
  return result != 0;
}
