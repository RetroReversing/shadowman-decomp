s32 func_80106240(void *, s32, s32, s32, s32, s32, void *);
void func_80116D80(void *, s32, s32);
void osCreateMesgQueue(void *, void *, s32);

void func_801062CC(s32 arg0, s32 arg1, s32 arg2) {
    s8 sp20[24];
    s8 sp38[24];
    s8 sp50[4];

    osCreateMesgQueue(sp38, sp50, 1);
    if (func_80106240(sp20, 0, 0, arg0, arg1, arg2, sp38) != 0) {
        *(volatile s32 *)sp38;
    }
    func_80116D80(sp38, 0, 1);
}
