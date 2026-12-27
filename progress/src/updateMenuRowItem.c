typedef struct {
    char pad0[0x3E4];
    s32 f3E4;
    char pad1[4];
    u8 f3EC;
    u8 f3ED;
    u8 f3EE;
    u8 f3EF;
} S;
typedef struct { char pad[0x28]; struct { s32 pad[2]; s32 f8; } *p; } A;
s32 menuListItemAt(void *, s32);
extern S gMenuState;

/* Stores cursor in the menu state, then sets the list's current item from the base index, plus an offset when the menu flag is set. */ /* Stores cursor as the menu's selection and sets the list's current item to the row at the top row plus the scroll offset. */ void updateMenuRowItem(A *list, s32 cursor) {
    s32 row;

    row = gMenuState.f3ED;
    gMenuState.f3E4 = cursor;
    if (gMenuState.f3EC != 0) {
        row += gMenuState.f3EF;
    }
    list->p->f8 = menuListItemAt(list->p, row);
}
