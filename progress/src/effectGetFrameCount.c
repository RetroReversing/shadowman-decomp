extern char splashState[];
s32 requestBlobSlot(s32, void *);
s32 refreshSplashSlot(s32, void *);
inline static char *inline_fn(char *arg0, int arg1) { return arg0 + arg1; }
inline static s32 *inline_fn2(char *arg0) { return (s32 *) arg0; }

/* Returns the frame count of splash entry `index` (12-byte entries). An empty entry is filled
   first, and a zero count is stored as 1. Index 0x2F always returns 1. */
s32 effectGetFrameCount(s32 index) {
  char *base;
  u8 *p;
  s32 *q;
  if (index == 0x2F) return 1;
  base = splashState;
  p = (u8 *)(base + 12 * index);
  if (*(s32 *)p == 0) refreshSplashSlot(index,p);
  else requestBlobSlot(*(s16 *)inline_fn(p,0xA),p);
  q = inline_fn2(inline_fn(splashState,index*12));
  __repair_rows: { if (q[1] == 0) q[1] = 1; }
if (0) goto __repair_rows;
  return q[1];
}
