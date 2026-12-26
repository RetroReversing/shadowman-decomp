s32 randomInt(void);
f32 randomFloatUpTo(f32 a);
void *func_80296BC0(s32 a, s32 b, void *c);
extern char D_80036CD8[];

void *func_80298710(s32 arg0, s32 arg1) {
    s32 *p;
    s32 angle;
    s32 q;
    f32 f;
    f32 c0;
    f32 c1;
    f32 c2;

    p = func_80296BC0(arg0, arg1, D_80036CD8);
    if (p != NULL) {
        angle = randomInt();
        c0 = *(f32 *)0x2159B8;
        c1 = *(f32 *)0x2159BC;
        c2 = *(f32 *)0x2159C0;
        *(f32 *)((s8 *)p + 0x54) = c0;
        *(f32 *)((s8 *)p + 0x4C) = c1;
        *(s32 *)((s8 *)p + 0x58) = 0;
        q = angle / 360;
        *(f32 *)((s8 *)p + 0x2C) = (f32)(angle % 360);
        f = randomFloatUpTo(c2) + *(f32 *)0x2159C4;
        *(f32 *)((s8 *)p + 0x5C) = *(f32 *)0x2159C8;
        *(f32 *)((s8 *)p + 0x54) = f;
        *(f32 *)((s8 *)p + 0x50) = f;
    }
    return p;
}
