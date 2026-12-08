#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct 
{
  void *mtqueue;
  void *fullqueue;
  s32 validCount;
  s32 first;
  s32 msgCount;
  OSMesg *msg;
} OSMesgQueue;
extern void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
extern s32 func_80116D80(OSMesgQueue *, OSMesg *, s32);
extern volatile unsigned char D_8002C270;
extern OSMesgQueue D_800590E0;
extern OSMesg D_800590F8;
void func_802225D8(void)
{
  OSMesg msg;
  void (*f)(s32);
  osCreateMesgQueue(&D_800590E0, &D_800590F8, 1);
  for (;;)
  {
    func_80116D80(&D_800590E0, &msg, 1);
    f = *((void (**)(s32)) msg);
    if (f)
    {
      f(*((s32 *) (((char *) msg) + 4)));
    }
 do { f = *((void (**)(s32)) (((char *) msg) + 8)); if (f) { f(*((s32 *) (((char *) msg) + 0xC))); } D_8002C270 = 0; } while (0);
  }

}

