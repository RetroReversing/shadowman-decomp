typedef s32 M2C_UNK;
s32 func_802295C0(void *, s32);
s32 menuListCount(void *);
s32 menuListItemAt(void *, u8);
void func_802D9180(void *);
void func_802D928C(void *);
extern s32 saveRequest;
extern s8 D_8007DC15;
extern u8 gMenuState[];
extern s32 D_8007E054;
extern s32 D_8007E05C;

/* Handles the save-slot choice made on the current menu row, depending on the menu mode: starts a save, a load or a write request. */ void handleSaveSlotAction(void *owner) {
    s32 rowIndex;
    s32 rowOffset;

    rowIndex = (menuListCount(*(void **)((s8 *)owner + 0x28)) - gMenuState[0x3ED]) + gMenuState[0x3EC];
    switch ((u32)*(s32 *)(gMenuState + 0x3E4)) {
    case 0:
        rowOffset = rowIndex * 0x3C;
        if (gMenuState[rowOffset + 0x5A] == 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x28) + 8) = menuListItemAt(*(void **)((s8 *)owner + 0x28), gMenuState[0x3F0]);
            *(s32 *)((s8 *)&saveRequest + 0) = 4;
            *(s32 *)((s8 *)&saveRequest + 0x14) = (s32)(gMenuState + rowOffset + 0x38);
            func_802295C0(owner, D_8007E054);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    case 1:
        if (gMenuState[rowIndex * 0x3C + 0x5B] != 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x28) + 8) = menuListItemAt(*(void **)((s8 *)owner + 0x28), gMenuState[0x3F0]);
            D_8007DC15 = rowIndex;
            func_802D9180(owner);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    case 2:
        if (gMenuState[rowIndex * 0x3C + 0x5A] != 0 && gMenuState[0x3E9] == 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x28) + 8) = menuListItemAt(*(void **)((s8 *)owner + 0x28), gMenuState[0x3F0]);
            func_802D928C(owner);
            *(s32 *)(gMenuState + 0x3E4) = 3;
            return;
        }
        if (gMenuState[rowIndex * 0x3C + 0x5B] != 0) {
            *(s32 *)((s8 *)*(void **)((s8 *)owner + 0x28) + 8) = menuListItemAt(*(void **)((s8 *)owner + 0x28), gMenuState[0x3F0]);
            D_8007DC15 = rowIndex;
            func_802295C0(owner, D_8007E05C);
            *(s32 *)(gMenuState + 0x3E4) = 3;
        }
        return;
    }
}
