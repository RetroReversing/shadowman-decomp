void func_8023A0DC(f32, f32, f32, void *, void *);
extern s32 gPlayerMotion;
extern f32 D_80101F7C;

void func_8010C0E8(s32 arg0) {
    f32 t;

    t = *(f32 *)0x101F7C;
    func_8023A0DC(0.0f, 0.0f, t, (void *)(arg0 + 4), (void *)(gPlayerMotion + 0x34));
    func_8023A0DC(t, 0.0f, 0.0f, (void *)(arg0 + 0x10), (void *)(gPlayerMotion + 0x34));
}
