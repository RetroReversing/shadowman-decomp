typedef struct { u8 pad0[0x14]; s32 unk14, unk18, unk1C, unk20, unk24, unk28; u8 pad2C[0x12]; u8 unk3E; } A;
typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[8]; s16 unk1C; } B;
typedef struct { u8 pad0[0x1C]; s8 unk1C; u8 pad1D[3]; A *a; B *b; } E;
typedef struct { u8 pad0[0x71]; s8 unk71; } G;
extern s32 D_8002D2B4, D_800458D0, D_8005E9D4;
extern u32 D_800458D4;
extern G D_80075568;
extern E *D_8007BEF0;

s32 func_802D0868(void) {
    s32 i;

    D_800458D4 = D_800458D0 ^ 1;
    for (i = 0; i <= D_8005E9D4; i++) {
        if (D_8007BEF0[i].a != 0 && D_8007BEF0[i].a->unk3E == 1) {
            s32 v = D_8007BEF0[i].unk1C;
            D_8007BEF0[i].a->unk18 = 0;
            D_8007BEF0[i].a->unk14 = 0;
            D_8007BEF0[i].a->unk1C = 0;
            D_8007BEF0[i].a->unk20 = 0;
            D_8007BEF0[i].a->unk24 = 0;
            D_8007BEF0[i].a->unk28 = 0;
            D_8007BEF0[i].b->unk10 = 0;
            D_8007BEF0[i].b->unk1C = 0;
            D_800458D4 = v;
            D_8007BEF0[i].unk1C = -1;
            D_8007BEF0[i].a->unk3E = 0;
            D_800458D0 = D_800458D4;
            return D_800458D4;
        }
    }
    if (D_80075568.unk71 != -1) {
        do { do { do { do { for (i = 0; i <= D_8005E9D4; i++) {
            if (D_8007BEF0[i].a != 0 && D_8007BEF0[i].unk1C != -1 && D_80075568.unk71 != i) {
                s8 v = D_8007BEF0[i].unk1C;
                D_8007BEF0[i].a->unk18 = 0;
                D_8007BEF0[i].a->unk14 = 0;
                D_8007BEF0[i].a->unk1C = 0;
                D_8007BEF0[i].a->unk20 = 0;
                D_8007BEF0[i].a->unk24 = 0;
                D_8007BEF0[i].a->unk28 = 0;
                D_8007BEF0[i].b->unk10 = 0;
                D_8007BEF0[i].b->unk1C = 0;
                D_800458D4 = v;
                D_8007BEF0[i].a->unk3E = 0;
                D_8007BEF0[i].unk1C = -1;
                D_800458D0 = D_800458D4;
                return D_800458D4;
            }
        } } while (0); } while (0); } while (0); } while (0);
    } else {
        for (i = 0; i <= D_8005E9D4; i++) {
            if (D_8007BEF0[i].a != 0 && D_8007BEF0[i].unk1C != -1 && D_8002D2B4 != i) {
                s8 v = D_8007BEF0[i].unk1C;
                D_8007BEF0[i].a->unk18 = 0;
                D_8007BEF0[i].a->unk14 = 0;
                D_8007BEF0[i].a->unk1C = 0;
                D_8007BEF0[i].a->unk20 = 0;
                D_8007BEF0[i].a->unk24 = 0;
                D_8007BEF0[i].a->unk28 = 0;
                D_8007BEF0[i].b->unk10 = 0;
                D_8007BEF0[i].b->unk1C = 0;
                D_800458D4 = v;
                D_8007BEF0[i].a->unk3E = 0;
                D_8007BEF0[i].unk1C = -1;
                D_800458D0 = D_800458D4;
                return D_800458D4;
            }
        }
    }
    D_800458D0 = D_800458D4;
    for (i = 0; i <= D_8005E9D4; i++) {
    }
    return D_800458D4;
}
