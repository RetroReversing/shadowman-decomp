typedef void (*Fn)(void);
extern s32 func_80273800(void);
extern void func_80272810_18ed586ae75370f8(u32) __attribute__((noreturn));
extern Fn jtbl_213FF0[];
void func_802727A0(void) {
    u32 n = (u32)(func_80273800() & 0xFFFF) - 3;
    if (n < 7) {
        goto *(void *)jtbl_213FF0[n];
    } else {
        func_80272810_18ed586ae75370f8(100);
    }
}
