typedef struct { u8 pad0[2]; u8 unk2; } A802B6E54;
typedef struct { u8 pad0[0x80]; s32 unk80; } B802B6E54;
typedef struct { u8 pad0[0x20]; s32 unk20; u8 pad24[4]; u8 unk28; } C802B6E54;
typedef struct { u8 pad0[8]; B802B6E54 *unk8; C802B6E54 *unkC; u8 pad10[8]; s32 unk18; } D802B6E54;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x14]; A802B6E54 *unk90; u8 pad94[4]; D802B6E54 *unk98; } G802B6E54;
extern G802B6E54 sweepState;
extern u8 D_8004DF50[];
extern s32 D_8005E90C;
s32 randomInt(void);
void playTableSound(void *, s32);
void playPositionalSound(s32, void *, s32);

void playSweepHitSound(u8 *arg0)
{
    u8 type = 0;

    if (sweepState.unk78 != 0) {
        type = D_8004DF50[sweepState.unk90->unk2];
        if (sweepState.unk98 != 0 && sweepState.unk98->unk18 == 2) {
            D802B6E54 *entry = sweepState.unk98;
            C802B6E54 *c = entry->unkC;
            s32 blocked = c->unk20;
            B802B6E54 *b = entry->unk8;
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
        case 3:
        case 6:
        case 7:
        case 12:
        case 14:
        case 15:
        case 18:
            playTableSound(arg0, randomInt() % 6 + 0x37);
            break;
        case 2:
        case 17:
            playPositionalSound(-1, arg0 + 0x54, 0);
            break;
    }
}
