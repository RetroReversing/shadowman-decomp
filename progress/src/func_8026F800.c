typedef struct { s32 pad0[3]; s16 *start; s16 *cur; s16 pad14[2]; s16 x18; s16 pad1a[4]; s16 x22; s32 pad24[8]; u32 flags; } P;
extern P *gPlayerActor;
extern u16 lastNearestNode;
void func_802753F0(void);
void setPlayerState(int);
void func_8026F800(void) {
    P *p = gPlayerActor;
    s16 *c;
    s16 *s;
    s32 v;
    if (p->cur != 0 && (s = p->start) != 0) {
        c = p->cur;
        if (*c == -1) {
            c = s;
            p->cur = c;
            s = p->start;
            v = *c;
            if (p->x18 != v) {
                func_802753F0();
                gPlayerActor->x22 = lastNearestNode;
                gPlayerActor->x18 = lastNearestNode;
                setPlayerState(4);
                return;
            }
            p->cur = s + 1;
            c = s + 1;
        }
        p = gPlayerActor;
        v = *c;
        if (p->x18 == v) {
            p->flags &= 0xFFFF7FFF;
            setPlayerState(0x10);
        }
        gPlayerActor->x22 = v;
        gPlayerActor->x18 = v;
        gPlayerActor->cur = gPlayerActor->cur + 1;
    }
}
