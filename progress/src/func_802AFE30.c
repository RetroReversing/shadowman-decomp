extern s32 effectDrawList;
extern u8 D_800619F0[];
extern s32 effectGetHandle(s32);
extern void spriteAddBillboard(f32, f32, s32, s32, f32, f32, s32, s32, s32, s32, s32);

void func_802AFE30(void *arg0, void *arg1) {
    f32 sp30[3];
    s32 temp;
    s32 idx;

    temp = effectGetHandle(*(s32 *)((u8 *)arg0 + 0x6C));
    effectDrawList = temp;
    if (temp != 0) {
        sp30[0] = *(f32 *)((u8 *)arg0 + 0x0) + *(f32 *)((u8 *)arg1 + 0x54);
        sp30[1] = *(f32 *)((u8 *)arg0 + 0x4) + *(f32 *)((u8 *)arg1 + 0x58);
        sp30[2] = *(f32 *)((u8 *)arg0 + 0x8) + *(f32 *)((u8 *)arg1 + 0x5C);
        idx = (s32)*(f32 *)((u8 *)arg0 + 0x58);
        spriteAddBillboard(sp30[0], sp30[1], *(s32 *)&sp30[2], *(s32 *)((u8 *)arg0 + 0x4C),
                      *(f32 *)((u8 *)arg0 + 0x4C), *(f32 *)0x216834, D_800619F0[0],
                      D_800619F0[1], D_800619F0[2], D_800619F0[3],
                      temp + idx * 16);
    }
}
