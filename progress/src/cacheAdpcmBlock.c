typedef struct Node
{
  struct Node *next;
  s32 key;
  u16 state;
  u16 size;
} Node;
extern Node *gBlockCacheHead;
extern s32 gBlockCacheCount;
extern s32 gBlockCachePool[];
extern Node *poolAlloc(s32, s32, s32 *, s32, s32);
extern void osVirtualToPhysical(void *);
extern void osWritebackDCache(void *, int);
/* Caches a block of ADPCM data in the block list: reuses the entry for blockSrc if present (refreshing its copy when the size changed), otherwise takes a free or new entry, then loads it. */ void cacheAdpcmBlock(s32 blockSrc, s32 byteCount)
{
  Node *node;
  Node *freeNode = NULL;
  void *dst;
  node = gBlockCacheHead;
  while (node != NULL)
  {
    if (node->key == blockSrc)
    {
      node->state = 2;
      if (node->size != byteCount)
      {
        node->size = byteCount;
        dst = ((u8 *) node) + 0x10;
        memcpy(dst, blockSrc, byteCount);
        osWritebackDCache(((u8 *) node) + 0x10, byteCount);
      }
      osVirtualToPhysical(((u8 *) node) + 0x10);
      return;
    }
    if (node->state == 0)
    {
      freeNode = node;
    }
    node = node->next;
  }

  if (freeNode == NULL)
  {
    freeNode = poolAlloc(0, 0, gBlockCachePool, 1, 0x90);
    freeNode->next = gBlockCacheHead;
    gBlockCacheHead = freeNode;
    gBlockCacheCount += 1;
  }
  freeNode->key = blockSrc;
  freeNode->state = 2;
  freeNode->size = byteCount;
  ;
  memcpy(((u8 *) freeNode) + 0x10, blockSrc, byteCount);
  osVirtualToPhysical(((u8 *) freeNode) + 0x10);
}

