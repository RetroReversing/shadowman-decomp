s32 __osDisableInt();
s32 __osRestoreInt();
extern void *viCurCtx;

/* Makes arg0 the current VI context: marks the old context as runnable and saves the new one's field. */
void setViCurrentContext(void *newCtx)
{
  void *restoreArg;
  void **ctxNextPtr;
  char *ctx;
  s32 intState;
  void *nextCtx;
  intState = __osDisableInt();
  ctx = (char *) viCurCtx;
  *((void **) (((char *) viCurCtx) + 8)) = newCtx;
  ;
  ctxNextPtr = (void **) (((char *) viCurCtx) + 8);
  *((s16 *) (ctx + 0)) = 1;
  restoreArg = *ctxNextPtr;
  *((s32 *) (ctx + 0xC)) = (s32) (*((s32 *) (((char *) (*ctxNextPtr)) + 4)));
  __osRestoreInt(intState, restoreArg);
}
