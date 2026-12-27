s32 alEvtqPostEvent(void *a0, s16 *a1, s32 a2, s32 a3);

void func_8010FD14(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct {
        s16 n;
        s32 *p;
        s32 a;
    } loc;

    do {
    do { loc.n = 4;
    loc.p = (s32 *)(*(s32 *)(arg0 + 0x40) + *(s32 *)(arg0 + 0x3C) * 0x30);
    loc.a = arg1; } while (0);
    } while (0);
    alEvtqPostEvent(arg0 + 0x14, &loc.n, 0, arg3);
}
