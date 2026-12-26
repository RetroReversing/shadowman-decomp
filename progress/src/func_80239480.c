extern s32 activeTeam;
extern s32 *D_80030C54;
extern void **gPointGroupTable;

void func_80239480(void (*arg0)(void *, void *)) {
    void *p;
    s32 *s;
    void *next;
    void *cb;

    p = *(void **)gPointGroupTable[activeTeam];
    while (p != NULL) {
        cb = *(void **)((u8 *)p + 8);
        next = *(void **)p;
        if (cb != NULL) {
            arg0(p, cb);
        }
        p = next;
    }
    {
        s32 i;
        s = D_80030C54 + (activeTeam << 3);
        for (i = 0; s[i] != -1; i++) {
            p = *(void **)gPointGroupTable[s[i]];
            while (p != NULL) {
                cb = *(void **)((u8 *)p + 8);
                next = *(void **)p;
                if (cb != NULL && (*(u16 *)((u8 *)cb + 0x7E) & 0x20)) {
                    arg0(p, cb);
                }
                p = next;
            }
        }
    }
}
