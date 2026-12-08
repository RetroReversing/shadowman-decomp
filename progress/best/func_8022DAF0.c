extern short D_8002C100;
extern short D_8002C102;
extern short D_8002C10A;
extern short D_8002C108;
extern float D_8002D200;
extern float D_8002D204;
extern float D_8002D208;
extern float D_8002D20C;
s32 func_80103170();
s32 func_80116200();
s32 func_80116250();
s32 func_8011BA20();
s32 func_8022D538();
s16 func_8022D634();
s32 func_8022D6A8();
s32 func_8022D91C();
s32 osViBlack();
s32 osViSwapBuffer();
s32 osWritebackDCacheAll();
extern char D_201FD0[];
extern char D_2020CC[];
extern char D_800278A0[];
extern s32 D_8002C0F0;
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_8002C114;
extern s8 D_8002C1BC;
extern s32 D_8002C240;
extern void *D_8002D210;
extern char D_8002D214[];
extern s16 D_800597B8;
extern char D_800597C8[];
extern s32 D_80059818;

typedef struct { unsigned char pad_0[4]; unsigned short field_4; unsigned short field_6; } __repair_record_temp_v1_3;
void func_8022DAF0(s32 arg0) {
    char *__base_D_8002D214;
    char *__base_D_800278A0;
    char *__base_D_2020CC;
    char *__base_D_201FD0;
    s32 *var_a1;
    s32 var_a0_2;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1;
    s16 temp_a0_3;
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_s0;
    s32 temp_v1;
    u8 temp_v1_2;
    s32 var_a0;
    u32 temp_v1_5;
    void *temp_a0_2;
    void *temp_v1_3;
    void *var_v1;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;

    var_a0 = arg0;
    temp_s0 = var_a0;
    if (temp_s0 == 1) {
        D_8002C0F0 = D_8002C0F0 | 0x8000;
    } else {
        var_a0 = 0xFFFF7FFF;
        D_8002C0F0 = D_8002C0F0 & 0xFFFF7FFF;
    }
    temp_v1 = D_80059818;
    D_80059818 = temp_s0;
    temp_v1_2 = temp_v1 != temp_s0;
    if (temp_v1_2 & 0xFF) {
        func_80103170(var_a0);
        osViBlack(1);
    }
    __base_D_201FD0 = D_201FD0;
    temp_v1_3 = (temp_s0 * 8) + __base_D_201FD0;
    D_8002C110 = ((__repair_record_temp_v1_3*)temp_v1_3)->field_4;
    D_8002C112 = ((__repair_record_temp_v1_3*)temp_v1_3)->field_6;
    D_8002C1BC = 1;
    temp_v0 = func_8022D634(D_8002C110 & 0xFFFF, D_8002C112 & 0xFFFF);
    var_a1 = (s32 *)D_800597C8;
    __base_D_2020CC = D_2020CC;
    __base_D_800278A0 = D_800278A0;
    var_v1 = (void *)((*(u8 *)(temp_v0 + __base_D_2020CC) * 0x50) + __base_D_800278A0);
    D_800597B8 = temp_v0;
    temp_a0_2 = (u8 *)var_v1 + 0x50;
    D_8002D210 = var_v1;
    loop_0: {
        w0 = *(s32 *)var_v1;
        w1 = *((s32 *)var_v1 + 1);
        w2 = *((s32 *)var_v1 + 2);
        w3 = *((s32 *)var_v1 + 3);
        var_a1[0] = w0;
        var_a1[1] = w1;
        var_a1[2] = w2;
        var_a1[3] = w3;
        var_v1 = (u8 *)var_v1 + 0x10;
        var_a1 += 4;
    } if (var_v1 != temp_a0_2) { goto loop_0; }
    __base_D_8002D214 = D_8002D214;
    func_8022D6A8(*(s32 *)((D_800597B8 * 4) + __base_D_8002D214), D_8002C110, D_8002C112);
    do { func_8022D91C(0,  0);
    func_8022D538();
    temp_a0_3 = D_8002C110 * 2;
    D_8002C100 = temp_a0_3;
    temp_v0_2 = D_8002C112 * 2;
    D_8002C108 = temp_a0_3;
    D_8002C10A = temp_v0_2;
    D_8002C102 = temp_v0_2;
    temp_fv0f = (f32) D_8002C110 * *(f32 *)0x2020F4; } while (0);
    temp_fv1 = (f32) D_8002C112 * *(f32 *)0x2020F8;
    temp_fv0 = *(f32 *)0x2020FC;
    D_8002D200 = temp_fv0f;
    D_8002D204 = temp_fv1;
    D_8002D208 = (f32) (temp_fv0 / temp_fv0f);
    D_8002D20C = (f32) (temp_fv0 / temp_fv1);
    osViSwapBuffer((&D_8002C114)[D_8002C240]);
    temp_v1_5 = D_8002C240 + 1;
    D_8002C240 = temp_v1_5 - (((s32) (temp_v1_5 + (temp_v1_5 >> 0x1F)) >> 1) * 2);
    func_8011BA20(D_8002C114, 0, D_8002C110 * D_8002C112 * 4, D_8002C110);
    if (temp_v1_2 & 0xFF) {
        osWritebackDCacheAll();
        func_80116200(D_8002D210);
        var_a0_2 = 0x42;
        if (D_8002C0F0 & 0x8000) {
            var_a0_2 = 0xC2;
        }
        func_80116250(var_a0_2);
        osViBlack(0);
    }
}
