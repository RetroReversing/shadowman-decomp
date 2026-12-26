extern int frameBufferIndex;
extern int D_8002C250;
extern int D_800569B0[];
extern int D_800569B8;
void func_8021E2EC(void) {
    D_8002C250 = 0x43FF;
    D_800569B8 = D_800569B0[frameBufferIndex];
}
