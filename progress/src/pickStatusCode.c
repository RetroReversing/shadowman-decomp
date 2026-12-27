typedef struct { u8 b[0x2F]; } Str47;
typedef struct { u8 pad[0x10]; s32 m10; } Row20;
typedef struct { s32 f0; s32 f4; u8 b8; u8 b9; u8 pad[2]; } Ent12;
s16 lookupCodeByName(u8 *, s8 *);
void setGameFlag(s32);
s32 allGameFlagsMatch(s32);
extern Ent12 gEffectTargetFlagSets[];
extern s8 D_219FE0[];
extern Str47 D_21A060;
extern Row20 D_21A15C[];
extern s32 D_800305B8;
extern u8 *D_80045C0C[];
extern s32 D_80045C34;
extern s32 D_80045C38;
extern s16 D_8007C32A;
extern u8 D_8007C340[];
extern u8 pendingLevel[];

/* Writes the two-character status code into the code buffer: the bank-specific code while a state is active, the next code in the cycle otherwise, or the first unlocked table entry. Returns 1 when the code changed. */ s32 pickStatusCode(void)
{
    s32 entryIdx = 0;
    u8 *codeChars;

    *(Str47 *)D_8007C340 = D_21A060;
    codeChars = D_8007C340;
    while (*codeChars != '0') {
        codeChars++;
    }
    if ((u32)(pendingLevel[0x8C] - 4) < 2U) {
        entryIdx = D_21A15C[D_800305B8].m10;
        codeChars[0] = D_80045C0C[entryIdx][0];
        codeChars[1] = D_80045C0C[entryIdx][1];
        D_8007C32A = lookupCodeByName(D_8007C340, D_219FE0);
        return 1;
    }
    if (pendingLevel[0x8D] == 0) {
        codeChars[0] = D_80045C0C[D_80045C34][0];
        codeChars[1] = D_80045C0C[D_80045C34][1];
        D_80045C34++;
        if (D_80045C0C[D_80045C34] == 0) {
            D_80045C34 = 0;
        }
        D_8007C32A = lookupCodeByName(D_8007C340, D_219FE0);
        return 1;
    }
    while (gEffectTargetFlagSets[entryIdx].f0 != 0) {
        if (allGameFlagsMatch(gEffectTargetFlagSets[entryIdx].f0) != 0) {
            if (entryIdx == D_80045C38) {
                return 0;
            }
            D_80045C38 = entryIdx;
            if (gEffectTargetFlagSets[entryIdx].f4 != 0) {
                setGameFlag(gEffectTargetFlagSets[entryIdx].f4);
            }
            {
                u8 c0 = gEffectTargetFlagSets[entryIdx].b8;
                u8 c1 = gEffectTargetFlagSets[entryIdx].b9;
                codeChars[0] = c0;
                codeChars[1] = c1;
            }
            D_8007C32A = lookupCodeByName(D_8007C340, D_219FE0);
            return 1;
        }
        entryIdx++;
    }
    D_8007C32A = lookupCodeByName(D_8007C340, D_219FE0);
    return 0;
}
