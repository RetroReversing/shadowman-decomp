typedef struct { u8 b[8]; } U8;
typedef struct { u8 b[16]; } U16;
typedef struct { u32 w[4]; } A16;
typedef struct { u8 pad[0x10]; s32 m10; } Row20;
typedef struct { s32 *list; s32 code; u8 b8; u8 b9; u8 pad[2]; } Ent12;
s16 func_80228FE0();
s32 func_8025FEA0();
void func_8026E26C(s32);
s32 func_8026E2F4();
s32 func_802D2E34();
extern s8 D_218F8C[];
extern s8 D_219F50[];
extern s8 D_21A030[];
extern Row20 D_21A15C[];
extern s32 D_800305B8;
extern s32 D_80045BBC;
extern u8 *D_80045BC0[];
extern s32 D_80045C08;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 D_8007DB78[];

s32 func_802D2FC0(void) {
    s8 *__base_D_218F8C;
    s32 idx = 0;
    u8 *dst = D_8007C340;
    s8 *src = D_21A030;
    u8 *s2;
    Ent12 *e;
    s32 a;
    s32 b;
    s32 sum;
    s32 callarg;
    if (((s32)src | (s32)dst) & 3) {
        do {
            *(U16 *)dst = *(U16 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != D_21A030 + 0x20);
    } else {
        do {
            *(A16 *)dst = *(A16 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != D_21A030 + 0x20);
    }
    s2 = D_8007C340;
    *(U8 *)dst = *(U8 *)src;
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    while (*s2 != 0x30) s2++;
    if ((u32)(D_8007DB78[0x8C] - 4) < 2U) {
        idx = D_21A15C[D_800305B8].m10;
        s2[2] = D_80045BC0[idx][0];
        s2[3] = D_80045BC0[idx][1];
        D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
        return 1;
    }
    if (D_8007DB78[0x8D] == 0) {
        s2[2] = D_80045BC0[D_80045C08][0];
        s2[3] = D_80045BC0[D_80045C08][1];
        D_80045C08++;
        if (D_80045BC0[D_80045C08] == 0) D_80045C08 = 0;
        D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
        return 1;
    }
    if (D_80045BBC != 0) return 0;
    D_80045BBC = 1;
    if (func_8026E2F4(0xE) != 0) {
        func_8026E26C(0xC);
        callarg = 0xD;
    } else {
        if (func_8026E2F4(0xD) == 0) goto skip;
        callarg = 0xC;
    }
    func_8026E26C(callarg);
skip:
    a = func_8025FEA0(0x10);
    b = func_8025FEA0(0x11);
    sum = (a & 0xFF) + (b & 0xFF) + (func_8025FEA0(0x1C) & 0xFF);
    if (sum > 0) func_8026E26C(0x13);
    if (sum >= 2) func_8026E26C(0x14);
    if (sum >= 3) func_8026E26C(0x15);
    __base_D_218F8C = D_218F8C;
    e = (Ent12 *)(__base_D_218F8C + idx * 12);
    while (e->list != 0) {
        if (func_802D2E34(e->list) != 0) {
            if (e->code != 0) func_8026E26C(e->code);
            s2[2] = e->b8;
            s2[3] = e->b9;
            D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
            return 1;
        }
        e++;
    }
    D_8007C32A = func_80228FE0(D_8007C340, D_219F50);
    return 0;
}
