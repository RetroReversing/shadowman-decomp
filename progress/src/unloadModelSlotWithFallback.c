s32 modelSlotRequest(s32, s32, s32);
extern s32 activeTeam;
extern s32 activeModelBank;
extern s8 fallbackModelSlot;

/* Unloads model slot `slot`. If nothing was loaded there, unloads the fallback slot (when set), and if that also had nothing, unloads the active team's slot. */
void unloadModelSlotWithFallback(s16 slot) {
    if ((modelSlotRequest(activeModelBank, slot, 0) == 0) && (fallbackModelSlot != -1) && (modelSlotRequest(activeModelBank, fallbackModelSlot, 0) == 0)) {
        modelSlotRequest(activeModelBank, activeTeam, 0);
    }
}
