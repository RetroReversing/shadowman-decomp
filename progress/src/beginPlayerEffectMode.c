extern u8 effectRequestSlots[];
extern s8 gPointGate0;
extern u8 *gPlayerActor;
extern u8 *gPlayerMotion;
extern s16 gPointResults;
extern s8 gPointDoneFlags;
void pushPlayerContext(void);
void popPlayerContext(void);
void stopPlayerEffect(s32, s32, s32);
void loadWeaponSlot(s32);

/* Stores the effect id and the player's saved value, clears the player's motion state, stops the active effect, sets the player's mode bits, and loads the two weapon slots for the effect. */ void beginPlayerEffectMode(s32 effectId) {
    u8 *base;
    s32 savedActorValue;

    pushPlayerContext();
    base = effectRequestSlots;
    *(s32 *)(base + 0x120) = effectId;
    savedActorValue = *(s32 *)(gPlayerActor + 0x10C);
    gPointGate0 = 0;
    *(s32 *)(base + 0x124) = savedActorValue;
    *(s32 *)(gPlayerMotion + 0x24) = 0;
    *(s32 *)(gPlayerMotion + 0x28) = 0;
    *(s32 *)(gPlayerMotion + 0x2C) = 0;
    stopPlayerEffect(0x16, 0, savedActorValue);
    *(s32 *)(gPlayerActor + 0x44) = ((*(s32 *)(gPlayerActor + 0x44) | 0x22008) & ~0x80 | 0x10010) & ~2 | 0x2000000;
    *(s32 *)(gPlayerActor + 0x44) &= 0xF7FFFFFF;
    gPointResults = -1;
    gPointDoneFlags = 0;
    loadWeaponSlot(0x2D);
    loadWeaponSlot(0x2C);
    popPlayerContext();
}
