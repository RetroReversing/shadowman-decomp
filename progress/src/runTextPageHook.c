void holdTextWindowIfBusy(void);
/* Runs the current text page's hook if it has one, otherwise holds the window while it is busy. */ void runTextPageHook(void *window) {
    void (*fn)(void) = *(void (**)(void))(*(char **)((char *)window + 0x28) + 0x24);
    if (fn != 0) {
        fn();
    } else {
        holdTextWindowIfBusy();
    }
}
