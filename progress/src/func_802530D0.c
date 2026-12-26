#define F(p, off) (*(f32 *)((u8 *)(p) + (off)))
#define W(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define H(p, off) (*(s16 *)((u8 *)(p) + (off)))

s32 playPositionalSound(s32, void *, s32);
s32 func_80109450(s16, s32, void *);
void stopSoundHandle(s32);
void func_8026E26C(s32);
s32 gameFlagIsSet(s32);

void func_802530D0(void *arg0) {
    u8 *s1;
    u8 *s0;
    f32 d;
    f32 cur;
    f32 base;

    s1 = *(u8 **)((u8 *)arg0 + 8);
    s0 = *(u8 **)(s1 + 0x6C);
    switch (W(s0, 0)) {
    case 0:
        { s32 id = H(arg0,20); base = *(volatile f32 *)(s1+28); { f32 a = *(f32 *)0x203354; f32 r; if(id != 190) r = base + a; else r = base + *(f32 *)0x203358; F(s0,4) = r; } }
        if (gameFlagIsSet(0x2D) != 0) {
            W(s0, 0) = 3;
            F(s1, 0x1C) = F(s0, 4);
            return;
        }
        W(s0, 0) = 1;
        return;
    case 1:
        if (gameFlagIsSet(0x2D) != 0) {
            W(s0, 0) = 2;
            F(s0, 8) = 0.0f;
            W(s0, 0xC) = -1;
        }
        return;
    case 2:
        W(s0, 0xC) = func_80109450(H(s0, 0xE), 0x177, s1 + 0x24);
        d = (F(s0, 4) - F(s1, 0x1C)) * *(f32 *)0x20335C;
        if (d < 0.0f) {
            if (d < *(f32 *)0x203360) {
                d = *(f32 *)0x203360;
            }
            cur = F(s0, 8);
            if (d < cur) {
                F(s0, 8) = cur - *(f32 *)0x203364;
            } else {
                F(s0, 8) = d;
            }
        } else {
            if (*(f32 *)0x203368 < d) {
                d = *(f32 *)0x203368;
            }
            cur = F(s0, 8);
            if (cur < d) {
                F(s0, 8) = cur + *(f32 *)0x20336C;
            } else {
                F(s0, 8) = d;
            }
        }
        if (fabs((f64)(F(s0, 4) - F(s1, 0x1C))) < *(f64 *)0x203370) {
            W(s0, 0) = 3;
            F(s1, 0x1C) = F(s0, 4);
            func_8026E26C(0x2D);
            stopSoundHandle(W(s0, 0xC));
            playPositionalSound(0x178, s1 + 0x24, 0);
            return;
        }
        F(s1, 0x1C) = F(s1, 0x1C) + F(s0, 8);
        return;
    }
}

