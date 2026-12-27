typedef struct { u8 pad0[4]; s16 unk4; } Weapon;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[9]; s8 unk55; s8 unk56; u8 pad57[0xB5]; Weapon *unk10C; } Actor;
extern Actor *gPlayerActor;
s32 stopPlayerEffect(s32, s32);
void finishPlayerDecayIfReady(s32);
void onPlayerDecayEnd(void);
void func_802745BC(void);
s32 lookupKeyedValue(s32, u32);
s32 findSweepTableValue(s32);
/* Chooses the player's next state from the current mode, clearing the mode-1 flag when needed, and returns the mode it handled or -1. */ s32 selectPlayerState(s32 stateMode0, s32 stateMode1, s32 stateMode2, s32 blendFrames) {
    switch (gPlayerActor->unk56) {
    case 0:
        if (gPlayerActor->unk55 == 1) {
            switch (gPlayerActor->unk40) {
            case 2:
            case 3:
            case 4:
            case 9:
            case 10:
            case 13:
            case 14:
            case 36:
            case 39:
            case 54:
            case 55:
                onPlayerDecayEnd();
                return -1;
            }
        }
        if (stateMode0 != -1 && gPlayerActor->unk10C->unk4 != stateMode0) {
            if (gPlayerActor->unk48 & 0x10) {
                stopPlayerEffect(stateMode0, blendFrames);
                return -1;
            }
            stopPlayerEffect(stateMode0, blendFrames);
            return 0;
        }
        if (findSweepTableValue(gPlayerActor->unk40) == 3) {
            onPlayerDecayEnd();
        }
        return 0;
    case 1:
        gPlayerActor->unk44 &= ~0x08000000;
        if (stateMode1 != -1 && gPlayerActor->unk10C->unk4 != stateMode1) {
            stopPlayerEffect(stateMode1, blendFrames);
        } else {
            finishPlayerDecayIfReady(stateMode1);
        }
        return 1;
    case 2:
        gPlayerActor->unk44 &= ~0x08000000;
        if (stateMode2 != -1 && gPlayerActor->unk10C->unk4 != stateMode2) {
            stopPlayerEffect(stateMode2, blendFrames);
        } else {
            finishPlayerDecayIfReady(stateMode2);
        }
        switch (lookupKeyedValue(gPlayerActor->unk40, gPlayerActor->unk56)) {
        case 5:
        case 6:
            func_802745BC();
            break;
        }
        return 2;
    case -1:
    default:
        return -1;
    }
}
