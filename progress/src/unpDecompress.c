typedef struct { u8 bits; u8 pad[3]; u8 *in; u8 *out; u8 *end; u32 buf; u8 t0[0x100]; u8 t1[0x100]; u8 t2[0x100]; } Unp;
void unpInit(void *, s32, void *);
void unpReadHuffTable(void *, s32, void *);
s32 unpReadBits(s32, void *);
s32 unpDecodeSymbol(void *, void *);

/* Decompresses an LZ-with-Huffman stream from src into dst. state is the Unp
   scratch block: three Huffman tables are read per 16-token group, then each
   token is either a literal run or a back-reference copy. */
void unpDecompress(void *src, s32 dst, void *state)
{
  Unp *p = state;
  u16 count;
  u16 n;
  u8 *copySrc;
  unpInit(src, dst, p);
  unpReadBits(2, p);
  while (p->out < p->end)
  {
    unpReadHuffTable(p->t0, 0x10, p);
    unpReadHuffTable(p->t1, 0x10, p);
    unpReadHuffTable(p->t2, 0x10, p);
    count = unpReadBits(0x10, p);
    goto lit;
match:
      copySrc = p->out - ((u16)unpDecodeSymbol(p->t1, p) + 1);
      n = unpDecodeSymbol(p->t2, p) + 2;
      do { do { do { while (n--)
        *p->out++ = *copySrc++; } while (0); } while (0); } while (0);
lit:
      n = unpDecodeSymbol(p->t0, p);
      while (n--)
        *p->out++ = *p->in++;
      p->buf = (((p->in[2] << 16) + (p->in[1] << 8) + p->in[0]) << p->bits) + (p->buf & ((1 << p->bits) - 1));
    if (--count) goto match;
  }
}
