void *func_80296BC0(s32, s32, void *);
s32 func_8029706C(s32, void *);
extern s32 D_80036C38;

void *func_8029BF00(s32 arg0) {
    void *temp_v0;
    f32 a;
    f32 b;
    f32 c;

    temp_v0 = func_80296BC0(0, 0, &D_80036C38);
    if (temp_v0 != NULL) {
        *(s8 *)((u8 *)temp_v0 + 0x72) = arg0;
        a = *(f32 *)0x215BD8;
        b = *(f32 *)0x215BDC;
        c = *(f32 *)0x215BE0;
        *(s32 *)((u8 *)temp_v0 + 0x6C) = 7;
        *(s8 *)((u8 *)temp_v0 + 0x73) = 0;
        *(s32 *)((u8 *)temp_v0 + 0x54) = 0;
        *(s16 *)((u8 *)temp_v0 + 0x70) = -1;
        *(f32 *)((u8 *)temp_v0 + 0x4C) = a;
        *(f32 *)((u8 *)temp_v0 + 0x50) = b;
        *(f32 *)((u8 *)temp_v0 + 0x58) = c;
        func_8029706C(arg0 & 0xFF, temp_v0);
    }
    return temp_v0;
}
