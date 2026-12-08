extern u8 *D_8006A4FC;
extern u8 D_80075568[];
extern u8 *D_8007AFF8;
extern s32 D_217B0C;
s32 func_80113AD0(void);
void func_8023A0DC(f32 a0, f32 a1, f32 a2, f32 *a3, u8 *a4);
f32 func_802759C4(f32 a0);
void func_802A5EC4(f32 *a0, f32 *a1, void *a2, s32 a3, s32 a4, s32 a5);

void func_8028E528(void) {
    u8 *__base_D_80075568;
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv1;
    s32 temp_v1;
    u32 sixty;
    f32 temp;

    sixty = 60;
    func_8023A0DC(0.0f, 0.0f, 90.0f, sp18, D_8006A4FC + 0x34);
    sp18[0] += *(f32 *)(D_8006A4FC + 0x24);
    sp18[1] += *(f32 *)(D_8006A4FC + 0x28) + *(f32 *)0x215528;
    sp18[2] += *(f32 *)(D_8006A4FC + 0x2C);
    temp_fs0 = (f32)(((s32)((u32)func_80113AD0() % sixty)) + 1);
    temp_v1 = func_80113AD0() % sixty;
    temp_fv1 = *(f32 *)0x21552C;
    temp_fs0_2 = temp_fs0 - temp_fv1;
    __base_D_80075568 = D_80075568;
    sp28[0] = (*(f32 *)(__base_D_80075568 + 0x24) - *(f32 *)(D_8006A4FC + 0x24)) + temp_fs0_2;
    temp = (f32)(temp_v1 + 1) - temp_fv1;
    sp28[1] = ((*(f32 *)(__base_D_80075568 + 0x28) - *(f32 *)(D_8006A4FC + 0x28)) - *(f32 *)0x215530) + temp;
    sp28[2] = (*(f32 *)(__base_D_80075568 + 0x2C) - *(f32 *)(D_8006A4FC + 0x2C)) - temp_fs0_2;
    sp28[1] = func_802759C4(sp28[1]);
    func_802A5EC4(sp18, sp28, &D_217B0C, 0, 1, D_8007AFF8[0x40]);
}

