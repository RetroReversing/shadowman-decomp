extern s32 pumpGfxTaskQueue(void);
extern void func_801060FC(s32) __attribute__((noreturn));
void func_80106190(void) {
    s32 x = pumpGfxTaskQueue();
    func_801060FC(x - 0x5134);
}
