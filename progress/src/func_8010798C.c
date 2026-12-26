extern char gDmaManager[];
typedef struct { s32 w[9]; } Block;
void func_8010798C(Block *arg0)
{
    char *base = gDmaManager;
    *arg0 = *(Block *)(base + 4);
}
