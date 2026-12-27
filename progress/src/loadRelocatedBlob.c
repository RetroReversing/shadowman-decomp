s32 loadBlobChunk(s16, s32, s32, s32 *);
s32 getBlobEntrySize(s32, s16);
s32 allocCacheBlock(s32);
extern s32 gBlobSource;
extern s32 gTextNodeHook;
extern s32 D_800596A4;
extern s32 D_800596A8;
inline static int inline_fn(s32 arg0, int arg1, s32 arg2)
{
  return arg2 + ((arg0 << 5) - arg1);
}

inline static int inline_fn2(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

#define F(p, o) (*(s32 *)((s8 *)(p) + (o)))
#define RELOC(p, o) { s32 v = F(p, o); if (v != 0) { F(p, o) = inline_fn2((s32) base, v); } }
#define TABLE(p, o) { s32 v = F(p, o); if (v != 0) { F(p, o) = F((v * 4) + F(arg2, 4), -4); } }

/* Loads a packed data blob into a buffer and fixes its internal pointers, offsets and tables so they point into the loaded copy. */ void *loadRelocatedBlob(s32 arg0, s16 arg1, void *arg2)
{
  s32 i;
  s32 n;
  s32 j;
  s32 var_a4;
  s32 var_a5;
  s32 var_a6;
  s8 *base;
  s8 *hdr;
  s8 *e;
  s8 *node;
  s8 *p;
  if ((arg0 == 0) || (arg1 == (-1)))
  {
    return NULL;
  }
  base = (s8 *) allocCacheBlock(getBlobEntrySize(arg0, arg1));
  loadBlobChunk(arg1, (s32) base, arg0, &gBlobSource);
  hdr = base;
  e = hdr + 0xC;
  var_a4 = F(arg2, 0xC);
  var_a5 = F(arg2, 0x10);
  var_a6 = F(arg2, 8);
  F(hdr, 8) = (s32) e;
  D_800596A4 = var_a4;
  n = F(hdr, 4);
  gTextNodeHook = var_a5;
  D_800596A8 = var_a6;
  if (n != 0)
  {
    F(hdr, 4) = inline_fn2((s32) hdr, n);
  }
  i = 0;
  if (F(hdr, 0) > 0)
  {
    do
    {
      RELOC(e, 0);
      RELOC(e, 4);
      RELOC(e, 8);
      RELOC(e, 0xC);
      TABLE(e, 0x18);
      TABLE(e, 0x1C);
      {
        s32 v = F(e, 0x20);
        if (v != 0) {
          F(e, 0x20) = F(inline_fn2(v * 4, F(arg2, 4)), -4);
        }
      }
      TABLE(e, 0x24);
      node = (s8 *) F(e, 0);
      j = 0;
      if (node != NULL)
      {
        do
        {
          p = node;
          do
          {
            s32 v = F(p, 0);
            j += 1;
            if (v != 0)
            {
              F(p, 0) = ((s32) base) + v;
            }
            p += 4;
          }
          while (j < 6);
          RELOC(node, 0x24);
          node = (s8 *) F(node, 0x24);
          j = 0;
        }
        while (node != NULL);
      }
      node = (s8 *) F(e, 4);
      j = 0;
      if (node != NULL)
      {
        do
        {
          p = node;
          do
          {
            s32 v = F(p, 0);
            do {
              j += 1;
              if (v != 0)
              {
                F(p, 0) = ((s32) base) + v;
              }
            } while (0);
            p += 4;
          }
          while (j < 6);
          {
            s32 v = F(node, 0x28);
            if (v != 0) {
              F(node, 0x28) = inline_fn(v, 0x20, F(arg2, 0));
            }
          }
          TABLE(node, 0x2C);
          {
            s32 v = F(node, 0x30);
            if (v != 0) {
              F(node, 0x30) = ((s32) base) + v;
            }
          }
          {
            s32 v = F(node, 0x34);
            if (v != 0) {
              F(node, 0x34) = ((s32) base) + v;
            }
          }
          RELOC(node, 0x38);
          node = (s8 *) F(node, 0x34);
          j = 0;
        }
        while (node != NULL);
      }
      {
        s8 *q = (s8 *) F(e, 0xC);
        if (q != NULL)
        {
          do
          {
            s32 v = F(q, 0xC);
            if (v != 0)
            {
              F(q, 0xC) = inline_fn2(F(arg2, 8), (v * 0x18) - 0x18);
            }
            {
              s32 w = F(q, 0x10);
              if (w != 0)
              {
                F(q, 0x10) = ((s32) base) + w;
              }
            }
            q = (s8 *) F(q, 0x10);
          }
          while (q != NULL);
        }
      }
      i += 1;
      e += 0x28;
    }
    while (i < F(hdr, 0));
  }
  return hdr;
}
