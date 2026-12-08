extern char D_8004B420[];
typedef struct { s32 w[9]; } Block;
void func_8010798C(Block *arg0)
{
    char *base = D_8004B420;
    *arg0 = *(Block *)(base + 4);
}
