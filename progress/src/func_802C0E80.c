extern void releaseSoundEntry(s32);
extern void func_80246F50(s32, s32);
extern void func_80268E6C(s32, s32);
extern void loadSlotEffectParams(s32, s32);
extern void playSpiritSound(void *, s32);
extern void requestKindEffect(s32, s32, s32);
extern s32 gSlotObjects[];
extern s32 D_80036B10;
extern s32 D_80075508;
extern char stepperSoundPos[];
extern s16 D_80075F58[];

void func_802C0E80(s16 arg0) {
    if (D_80075508 != 0) {
        releaseSoundEntry(D_80075508);
        D_80075508 = 0;
        playSpiritSound(stepperSoundPos, 0x23);
    }
    if (D_80036B10 != 0) {
        releaseSoundEntry(D_80036B10);
        D_80036B10 = 0;
    }
    loadSlotEffectParams(0, 0);
    if (gSlotObjects[5] != 7) {
        func_80268E6C(4, -0x2710);
    }
    if (gSlotObjects[1] != -1) {
        D_80075F58[0] = arg0;
        D_80075F58[4] = ((u16 *)gSlotObjects)[3];
    }
    func_80246F50(-1, 0);
    requestKindEffect(-1, 0, 0x50);
}
