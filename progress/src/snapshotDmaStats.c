extern char gDmaManager[];
typedef struct { s32 w[9]; } Block;
/* Copies the DMA manager's 36-byte stats block into the caller's buffer. */ void snapshotDmaStats(Block *stats)
{
    char *manager = gDmaManager;
    *stats = *(Block *)(manager + 4);
}
