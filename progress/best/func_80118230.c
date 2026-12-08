typedef struct T { struct T *next; s32 priority; struct T **queue; struct T *tlnext; u16 state; } T;
s32 __osDisableInt();
void __osRestoreInt(s32);
void func_80117370(T **, T *);
void func_80118020(void);
extern T *D_800285DC;
extern T *D_800285E0;

void func_80118230(T *t) {
    s32 mask = __osDisableInt();
    T *pred;
    if (t == 0) {
        t = D_800285E0;
        goto check;
    } else if (t->state != 1) {
        func_80117370(t->queue, t);
    }
    if (D_800285DC == t) {
        D_800285DC = t->tlnext;
    } else {
        pred = D_800285DC;
        while (pred->priority != -1) {
            if (pred->tlnext == t) {
                pred->tlnext = t->tlnext;
                break;
            }
            pred = pred->tlnext;
        }
    }
check:
    if (t == D_800285E0) {
        func_80118020();
    }
    __osRestoreInt(mask);
}
