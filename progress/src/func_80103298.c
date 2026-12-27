void createThread(void *, int, int, int);
void osSetThreadPri(int, int);
extern int D_103210;

void func_80103298(void) {
    createThread(&D_103210, 0x800, 0x74, 1);
    osSetThreadPri(0, 0);
    while (1) {
    }
}
