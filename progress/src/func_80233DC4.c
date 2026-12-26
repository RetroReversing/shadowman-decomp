void *findModelBankObject(void *, s32);
extern void *activeObject;
extern void *activeModelBank;
extern s32 sweepMesh;

void func_80233DC4(void) {
    s32 *node;
    s32 *inner;
    void *r;
    s32 v;
    s32 cond;

    node = *(s32 **)activeModelBank;
    if (*node != 0) {
        do {
            inner = *(s32 **)(*(s32 *)((s8 *)node + 8) + 0x6C);
            r = findModelBankObject(activeModelBank, *inner);
            v = *(s32 *)((s8 *)r + 0x64);
            node = *(s32 **)node;
            cond = *node;
            activeObject = r;
            sweepMesh = v;
        } while (cond != 0);
    }
}
