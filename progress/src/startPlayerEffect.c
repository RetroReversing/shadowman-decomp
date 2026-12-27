extern s32 effectRequestSlots[];
extern s16 D_8004EC24;
extern s8 D_8004EC82;
extern s8 gPointGate2;
extern void *gPlayerActor;
s32 loadWeaponSlot();
s32 pushPlayerContext();
s32 popPlayerContext();

/* Starts a player effect request: saves the player context, stores the request and the player's 0x10C sub-object in the request slots, updates the player's flags and loads the two weapon slots the effect uses. */
void startPlayerEffect(s32 request) {
    s32 flags;
    pushPlayerContext();
    effectRequestSlots[0x20] = request;
    effectRequestSlots[0x21] = *(s32 *)((s8 *)gPlayerActor + 0x10C);
    *(s32 *)((s8 *)gPlayerActor + 0x44) = (*(s32 *)((s8 *)gPlayerActor + 0x44) | 0x22008) & ~0x80;
    *(s32 *)((s8 *)gPlayerActor + 0x44) = (*(s32 *)((s8 *)gPlayerActor + 0x44) | 0x10010) & ~2;
    *(s32 *)((s8 *)gPlayerActor + 0x44) = (*(s32 *)((s8 *)gPlayerActor + 0x44) | 0x02000000) & 0xF7FFFFFF;
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~4;
    D_8004EC24 = -1;
    D_8004EC82 = 0;
    flags = *(s32 *)((s8 *)gPlayerActor + 0x44);
    gPointGate2 = 0;
    *(s32 *)((s8 *)gPlayerActor + 0x44) = flags | 0x10;
    loadWeaponSlot(0x2F, gPlayerActor);
    loadWeaponSlot(0x1F);
    popPlayerContext();
}
