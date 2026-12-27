void setTextWindowHoldFlags(void);
void runTextPageHook(void *);
void setTextWindowValue(void *, s32);

/* Applies one text line's action to its window: a hold, page hook or value flag, then runs the line's callback. */ void runTextLineAction(void *window, void *line) {
    u16 flags;
    void (*fn)(void *);

    flags = *(u16 *)((char *)line + 0x1E);
    if (flags & 2) {
        setTextWindowHoldFlags();
    } else if (flags & 4) {
        runTextPageHook(window);
    } else if (flags & 8) {
        setTextWindowValue(window, *(s32 *)((char *)line + 0x30));
        if (*(u16 *)((char *)line + 0x1E) & 0x200) {
            *(u16 *)((char *)window + 0x36) |= 0x200;
        }
    }
    fn = *(void (**)(void *))((char *)line + 0x2C);
    if (fn != NULL) {
        fn(window);
    }
}
