/* adapted from similar verified C in func_80039B10 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *viNextCtx;

/* Reads the second word of the next VI context with interrupts disabled, so the read is atomic. */ s32 viReadNextCtx1(void) {
    s32 ctxWord;
    s32 savedInterrupts;

    savedInterrupts = __osDisableInt();
    ctxWord = viNextCtx[1];
    __osRestoreInt(savedInterrupts);
    return ctxWord;
}
