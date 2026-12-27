typedef struct { u8 pad0[2]; u8 unk2; } A802B6E54;
typedef struct { u8 pad0[0x80]; s32 unk80; } B802B6E54;
typedef struct { u8 pad0[0x20]; s32 unk20; u8 pad24[4]; u8 unk28; } C802B6E54;
typedef struct { u8 pad0[8]; B802B6E54 *unk8; C802B6E54 *unkC; u8 pad10[8]; s32 unk18; } D802B6E54;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x14]; A802B6E54 *unk90; u8 pad94[4]; D802B6E54 *unk98; } G802B6E54;
extern G802B6E54 gSweepState;
extern u8 surfaceMaterialTable[];
extern s32 D_8005E90C;
s32 randomInt(void);
void playTableSound(void *, s32);
void playPositionalSound(s32, void *, s32);

/* Plays a hit sound for the surface under the sweep, chosen by surface type; skips it when the contact is blocked. */ void playSweepHitSound(u8 *soundPos)
{
    u8 surfaceType = 0;

    if (gSweepState.unk78 != 0) {
        surfaceType = surfaceMaterialTable[gSweepState.unk90->unk2];
        if (gSweepState.unk98 != 0 && gSweepState.unk98->unk18 == 2) {
            D802B6E54 *contact = gSweepState.unk98;
            C802B6E54 *contactInfo = contact->unkC;
            s32 isBlocked = contactInfo->unk20;
            B802B6E54 *contactObj = contact->unk8;
            if (isBlocked != 0) {
                return;
            }
            if (contactObj->unk80 != D_8005E90C) {
                surfaceType = contactInfo->unk28;
            }
        }
    }
    switch (surfaceType) {
        case 1:
        case 3:
        case 6:
        case 7:
        case 12:
        case 14:
        case 15:
        case 18:
            playTableSound(soundPos, randomInt() % 6 + 0x37);
            break;
        case 2:
        case 17:
            playPositionalSound(-1, soundPos + 0x54, 0);
            break;
    }
}
