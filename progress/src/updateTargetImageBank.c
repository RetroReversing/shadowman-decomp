typedef struct { s16 unk0; s16 unk2; s16 unk4; } E45640;
typedef struct { u8 pad[0x80]; s32 unk80; } S75568;
extern s32 lastImageBankFlags;
extern s32 levelStreamStage;
extern E45640 D_80045640[];
extern u8 imageBankFlagSets[];
extern s16 imageBankIds[];
extern S75568 levelTarget;
s32 loadImageBank(s16, s32, s32);
s32 gameFlagIsSet(s32);
void releaseSwirlEffectAlt(void);
void releaseSwirlEffect(void);

/* Recomputes the image bank flags from game flags 0x40-0x43 and reloads the level target's image bank when they change or a reload is forced. */ void updateTargetImageBank(u8 forceReload) {
    s16 bankFlags;
    u16 slot;

    bankFlags = gameFlagIsSet(0x40) != 0;
    if (gameFlagIsSet(0x41)) {
        bankFlags |= 2;
    }
    if (gameFlagIsSet(0x42)) {
        bankFlags |= 4;
    }
    if (gameFlagIsSet(0x43)) {
        bankFlags |= 8;
    }
    if (forceReload || (bankFlags != lastImageBankFlags && D_80045640[levelStreamStage].unk4 == -1)) {
        for (slot = 0; slot < 8; slot++) {
            if (imageBankFlagSets[(s16)slot] == bankFlags) {
                break;
            }
        }
        levelTarget.unk80 = loadImageBank(imageBankIds[(s16)slot], levelTarget.unk80, 0);
    }
    lastImageBankFlags = bankFlags;
    releaseSwirlEffectAlt();
    releaseSwirlEffect();
}
