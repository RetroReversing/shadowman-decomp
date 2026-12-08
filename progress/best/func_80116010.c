typedef struct { u16 pad; u16 retraceCount; u8 pad4[0xC]; void *msgq; void *msg; } ViCtx;
typedef struct { s32 a, b, c; void *evtQueue; } DevMgr;
extern u16 D_8004F0E0;
extern u32 D_80050430;
extern u32 D_80050434;
extern u64 D_80050438;
extern ViCtx *func_80116190(void);
extern void func_80116410(void);
extern s32 func_80116D80(void *, void *, s32);
extern s32 func_80116EB0(void *, void *, s32);
extern void func_801173B0(void);
extern u32 osGetCount(void);

void func_80116010(void *arg) {
    ViCtx *vc;
    DevMgr *dm;
    u16 *mb;
    s32 first;
    u32 count;

    u16 *retrace;
    u32 *intr;
    u32 *base;
    u64 *time;
    u16 *__base_D_8004F0E0;


    mb = 0;
    first = 0;
    vc = func_80116190();
    retrace = (__base_D_8004F0E0 = &D_8004F0E0);
    *retrace = vc->retraceCount;
    if (*retrace == 0) {
        *retrace = 1;
    }
    dm = (DevMgr *) arg;
    intr = &D_80050434;
    base = &D_80050430;
    time = &D_80050438;
    loop_goto_1:
    if (1)
    {
        func_80116D80(dm->evtQueue, &mb, 1);
        switch (*mb) {
        case 0xD:
            func_80116410();
            { u16 remaining = *__base_D_8004F0E0 - 1;
            *__base_D_8004F0E0 = remaining;
            { if (remaining == 0) {
                vc = func_80116190();
                if (vc->msgq != 0) {
                    func_80116EB0(vc->msgq, vc->msg, 0);
                }
                *retrace = vc->retraceCount;
            }
            (*intr)++;
            if (first) {
                count = osGetCount();
                D_80050438 = count;
                first = 0;
            }
            count = *base;
            *base = osGetCount();
            count = *base - count;
            *time = *time + count; } }
            break;
        case 0xE:
            func_801173B0();
            break;
        }
        goto loop_goto_1;
    }
}
