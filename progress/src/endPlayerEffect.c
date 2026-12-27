extern s32 currentLevel;
extern void *gPlayerActor;
extern s8 D_8007B100;
s32 loadWeaponSlot();
s32 pushPlayerContext();
s32 popPlayerContext();
s32 stopPlayerEffect();
s32 advancePlayerSequence();

/* Ends a player effect request, the counterpart of startPlayerEffect: saves the player context, updates the player's flags, stops the effect and reloads the weapon slots. */
void endPlayerEffect(void) {
    pushPlayerContext();
    D_8007B100 = 0;
    if (currentLevel != 0) {
        D_8007B100 = 1;
    }
    *(s32 *)((s8 *)gPlayerActor + 0x44) = (*(s32 *)((s8 *)gPlayerActor + 0x44) | 0x20080);
    *(s32 *)((s8 *)gPlayerActor + 0x48) = (*(s32 *)((s8 *)gPlayerActor + 0x48) & ~0x40);
    stopPlayerEffect(0x12, 0);
    advancePlayerSequence();
    if (*(u8 *)((s8 *)gPlayerActor + 0x38) == 0xB) {
        *(s32 *)((s8 *)gPlayerActor + 0x48) = (*(s32 *)((s8 *)gPlayerActor + 0x48) | 0x1000);
        *(s32 *)((s8 *)gPlayerActor + 0x44) = (*(s32 *)((s8 *)gPlayerActor + 0x44) | 0x02000000);
    }
    loadWeaponSlot(0x27U);
    loadWeaponSlot(*(u8 *)((s8 *)gPlayerActor + 0x40));
    popPlayerContext();
}
