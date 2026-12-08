typedef struct { u8 b[16]; } U16;
typedef struct { u32 w[4]; } A16;
typedef struct { u8 b[12]; } U12;
typedef struct { u8 pad[0x10]; s32 m10; } Row20;
typedef struct { s32 f0; s32 f4; u8 b8; u8 b9; u8 pad[2]; } Ent12;
s16 func_80228FE0();
void func_8026E26C(s32);
s32 func_802D2E34(s32);
extern s8 D_218D74[];
extern s8 D_219FE0[];
extern s8 D_21A060[];
extern Row20 D_21A15C[];
extern s32 D_800305B8;
extern u8 *D_80045C0C[];
extern s32 D_80045C34;
extern s32 D_80045C38;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 D_8007DB78[];
s32 func_802D33E4(void) {
    s8 *__base_D_218D74;
    s32 idx = 0;
    u8 *dst = D_8007C340;
    s8 *src = D_21A060;
    u8 *s2;
    Ent12 *e;
    if (((s32)src | (s32)dst) & 3) {
        do {
            *(U16 *)dst = *(U16 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != D_21A060 + 0x20);
    } else {
        do {
            *(A16 *)dst = *(A16 *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != D_21A060 + 0x20);
    }
    s2 = D_8007C340;
    *(U12 *)dst = *(U12 *)src;
    *(s8 *)&dst[0xC] = ((s8 *)src)[0xC];
    *(s8 *)&dst[0xD] = ((s8 *)src)[0xD];
    *(s8 *)&dst[0xE] = ((s8 *)src)[0xE];
    do { while (*s2 != 0x30) s2++; } while (0);
    if ((u32)(D_8007DB78[0x8C] - 4) < 2U) {
        idx = D_21A15C[D_800305B8].m10;
        s2[0] = D_80045C0C[idx][0];
        s2[1] = D_80045C0C[idx][1];
        D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
        return 1;
    }
    if (D_8007DB78[0x8D] == 0) {
        s2[0] = D_80045C0C[D_80045C34][0];
        s2[1] = D_80045C0C[D_80045C34][1];
        D_80045C34++;
        if (D_80045C0C[D_80045C34] == 0) D_80045C34 = 0;
        D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
        return 1;
    }
    __base_D_218D74 = D_218D74;
    e = (Ent12 *)(__base_D_218D74 + idx * 12);
    while (e->f0 != 0) {
        if (func_802D2E34(e->f0) != 0) {
            if (idx == D_80045C38) return 0;
            D_80045C38 = idx;
            if (e->f4 != 0) func_8026E26C(e->f4);
            s2[0] = e->b8;
            s2[1] = e->b9;
            D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
            return 1;
        }
        e++;
        idx++;
    }
    D_8007C32A = func_80228FE0(D_8007C340, D_219FE0);
    return 0;
}
