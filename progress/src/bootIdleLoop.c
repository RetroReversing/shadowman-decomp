void createThread(void *, int, int, int);
void osSetThreadPri(int, int);
extern int gBootThread;

/* Creates the boot thread at gBootThread, lowers the current thread's priority to 0, then loops forever. */ void bootIdleLoop(void) {
    createThread(&gBootThread, 0x800, 0x74, 1);
    osSetThreadPri(0, 0);
    while (1) {
    }
}
