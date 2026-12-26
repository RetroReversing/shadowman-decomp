s32 func_8023204C(f32, f32, s32);
s32 func_8029FB2C(s32, f32, f32, s32, s32, s32);
s32 playTableSound(void *, s32);
s32 func_802A7CD4(void);
extern f32 D_80036DB0;

void func_802B0F10(void *arg0) {
    f32 temp_fv0;
    s32 mode;

    func_802A7CD4();
    temp_fv0 = D_80036DB0 + *(f32 *)0x216908;
    D_80036DB0 = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x88) = temp_fv0;
    func_8029FB2C((s32)((u8 *)arg0 + 0x54), 2.0f, 300.0f, 0xFC, 0xFF, 0);
    if (func_8023204C(*(f32 *)((u8 *)arg0 + 0x54), *(f32 *)((u8 *)arg0 + 0x58), *(s32 *)((u8 *)arg0 + 0x5C)) == 1) {
        mode = 0x46;
      playTableSound(arg0, mode);
    } else {
        mode = 0x45;
      playTableSound(arg0, mode);
    }
}
