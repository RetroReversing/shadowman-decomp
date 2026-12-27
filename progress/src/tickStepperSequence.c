extern s32 tickStepperTimer(void *);
extern s32 gameFlagIsSet(s32);
extern s32 setGameFlag(s32);
extern void finishStepperState(void *);
s32 tickStepperSequence(void *arg0) {
    s32 v = *(s32 *)((u8 *)arg0 + 8);
    switch ((u32)v) {
    case 1:
        if (tickStepperTimer(arg0)) {
            void *obj = *(void **)((u8 *)arg0 + 0xC);
            void *p = *(void **)((u8 *)obj + 0x6C);
            switch (*((u8 *)p + 0x38)) {
            case 0:
                if (!gameFlagIsSet(0x67)) setGameFlag(0x67);
                break;
            case 1:
                if (!gameFlagIsSet(0x68)) setGameFlag(0x68);
                break;
            case 2:
                if (!gameFlagIsSet(0x69)) setGameFlag(0x69);
                break;
            case 3: *((u16 *)((u8 *)p + 0x96)) = 4; break;
            case 4: *((u16 *)((u8 *)p + 0x96)) = 5; break;
            case 5: break;
            }
            *(s32 *)((u8 *)arg0 + 8) = 3;
        }
        break;
    case 0:
    case 2:
        break;
    case 3:
        finishStepperState(arg0);
        break;
    }
    return 1;
}
