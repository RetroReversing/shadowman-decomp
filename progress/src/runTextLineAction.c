void func_8022953C(void);
void runTextPageHook(void *);
void func_80229608(void *, s32);

void runTextLineAction(void *arg0, void *arg1) {
    u16 flags;
    void (*fn)(void *);

    flags = *(u16 *)((char *)arg1 + 0x1E);
    if (flags & 2) {
        func_8022953C();
    } else if (flags & 4) {
        runTextPageHook(arg0);
    } else if (flags & 8) {
        func_80229608(arg0, *(s32 *)((char *)arg1 + 0x30));
        if (*(u16 *)((char *)arg1 + 0x1E) & 0x200) {
            *(u16 *)((char *)arg0 + 0x36) |= 0x200;
        }
    }
    fn = *(void (**)(void *))((char *)arg1 + 0x2C);
    if (fn != NULL) {
        fn(arg0);
    }
}
