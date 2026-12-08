typedef struct { u8 pad0[2]; u8 unk2; } A802B6E54;
typedef struct { u8 pad0[0x80]; s32 unk80; } B802B6E54;
typedef struct { u8 pad0[0x20]; s32 unk20; u8 pad24[4]; u8 unk28; } C802B6E54;
typedef struct { u8 pad0[8]; B802B6E54 *unk8; C802B6E54 *unkC; u8 pad10[8]; s32 unk18; } D802B6E54;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x14]; A802B6E54 *unk90; u8 pad94[4]; D802B6E54 *unk98; } G802B6E54;
extern G802B6E54 D_8006A510;
extern u8 D_8004DF50[];
extern s32 D_8005E90C;
s32 func_80113AD0(void);
void func_802A6508(void *, s32);
void func_80109318(s32, void *, s32);

void func_802B6E54(u8 *arg0)
{
    u8 type = 0;

    if (D_8006A510.unk78 != 0) {
        type = D_8004DF50[D_8006A510.unk90->unk2];
        if (D_8006A510.unk98 != 0 && D_8006A510.unk98->unk18 == 2) {
            D802B6E54 *entry = D_8006A510.unk98;
            C802B6E54 *c = entry->unkC;
            s32 blocked = c->unk20;
            B802B6E54 *b = *(B802B6E54 *volatile *)&entry->unk8;
            if (blocked != 0) {
                return;
            }
            if (b->unk80 != D_8005E90C) {
                type = c->unk28;
            }
        }
    }
    switch (type) {
        case 1:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 2:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 3:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 4:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 5:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 6:
            func_802A6508(arg0, func_80113AD0() % 6 + 0x37);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            func_80109318(-1, arg0 + 0x54, 0);
            break;
    }
}

