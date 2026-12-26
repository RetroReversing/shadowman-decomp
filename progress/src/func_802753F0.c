typedef struct { char p0[0xC]; s32 c; s32 x10; char p14[0xE]; s16 x22; char p24[0x24]; s32 f48; char p4c[3]; s8 x4f; char p50[4]; s8 x54; } S;
extern S *gPlayerActor;
s32 func_80276148(void);

void func_802753F0(void) {
    S *p;
    if (!(gPlayerActor->f48 & 0x1000)) {
        if ((u16)func_80276148() < 9) {
        } else {
            gPlayerActor->c = 0;
        }
        p = gPlayerActor;
        p->x54 = 10;
        p->c = 0;
        p->x22 = -1;
        p->x10 = 0;
        gPlayerActor->x4f = 0;
    }
}
