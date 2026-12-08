extern s32 func_80106010(void);
extern void func_801060FC(s32) __attribute__((noreturn));
void func_80106190(void) {
    s32 x = func_80106010();
    func_801060FC(x - 0x5134);
}
