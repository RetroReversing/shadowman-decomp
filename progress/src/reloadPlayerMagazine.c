typedef struct MagazineState {
    u8 pad0[0x54];
    u8 shotsLeft;
    u8 pad1[0x3C];
    u16 altMagazine;
    u16 magazineIndex;
} MagazineState;
extern MagazineState *gPlayerActor;
extern u8 D_80031EB0[];
void loadWeaponSlot(s32, u8 *);

/* Counts down the player's shots. When the magazine runs out it reloads from the D_80031EB0 table at magazineIndex; a reload that is not the table's 0xFF end marker advances the index, toggles altMagazine and loads weapon slot 0x24 or 0x27. */
void reloadPlayerMagazine(void) {
    s32 slot;
    MagazineState *g = gPlayerActor;
    u8 *p = D_80031EB0;
    if ((s32)(--g->shotsLeft << 24) <= 0) {
        MagazineState *h = gPlayerActor;
        p = p + h->magazineIndex;
        h->shotsLeft = *p;
        if ((s8)gPlayerActor->shotsLeft != -1) {
            gPlayerActor->magazineIndex++;
            if (gPlayerActor->altMagazine == 0) {
                gPlayerActor->altMagazine = 1;
                slot = 0x24;
            } else {
                gPlayerActor->altMagazine = 0;
                slot = 0x27;
            }
            loadWeaponSlot(slot, p);
        }
    }
}
