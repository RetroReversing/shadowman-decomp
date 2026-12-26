extern f32 sinRadians(f32);
extern s32 func_80116EB0(void *, void *, s32);
extern u8 D_8002D1C0[];
extern u8 D_8005901C[];
extern struct { u8 pad[0x2E]; s8 a; u8 pad2; s16 b; u8 pad3[0x6]; f32 f38, f3c, f40, f44, f48; } pulseState;
extern u16 gEffectFlags;

void func_8022B1C8(void *arg0) {
    f32 a, b, c, d;
    if (!(gEffectFlags & 4)) {
        a = *(f32 *)((u8 *)arg0 + 0xC);
        pulseState.f38 = a;
        b = *(f32 *)((u8 *)arg0 + 0x10);
        pulseState.f3c = b;
        c = *(f32 *)((u8 *)arg0 + 0x14);
        pulseState.f40 = c;
        if (!(b <= c)) c = b;
        c = a / c;
        pulseState.a = 0;
        d = *(f32 *)0x201E50 / c;
        pulseState.f44 = d;
        pulseState.f48 = d;
        pulseState.b = (s32)(pulseState.f40 - sinRadians(d) * pulseState.f40);
        func_80116EB0(D_8005901C, D_8002D1C0, 1);
    }
}
