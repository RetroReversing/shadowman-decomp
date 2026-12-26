extern void memsetBytes(void *, int, int);
extern void transformPointByMatrix(int, int, void *, void *);
extern void func_802BA2B0(int, int, int);
extern int D_80072BC8;
extern int D_80072BCC;

void updateEffectAnchors(void *arg0, void *arg1) {
    int sp10[4];
    int sp20[4];
    int temp_s1;

    if (*(unsigned char *)((char *)arg0 + 0x16) == 1) {
        memsetBytes(sp10, 0, 0xC);
        temp_s1 = *(int *)((char *)arg1 + 0x10C);
        if (temp_s1 != 0) {
            transformPointByMatrix(temp_s1, D_80072BC8, sp10, sp20);
            transformPointByMatrix(temp_s1, D_80072BCC, sp10, sp20);
        }
    } else {
        func_802BA2B0(4, *(int *)((char *)arg0 + 0), *(int *)((char *)arg0 + 8));
    }
}
