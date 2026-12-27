typedef struct MenuItem MenuItem;
struct MenuItem {
    s32 text[7];
    u16 pad1C;
    u16 flags;
    s32 pad20[5];
    MenuItem *next;
    MenuItem *previous;
};
typedef struct { s32 pad[2]; MenuItem *selected; } MenuList;
typedef struct { u8 pad00[0x28]; MenuList *menu; u8 pad2C[0xA]; u16 flags; } MenuOwner;
typedef struct { char name[0x38]; s16 count; u8 used; u8 valid; } MenuRow;
typedef struct {
    u8 header[0x20];
    MenuRow rows[16];
    s32 pad3E0;
    u32 mode;
    u8 active;
    u8 alternate;
    u8 pad3EA[2];
    u8 first;
    u8 start;
    u8 tail;
    u8 skip;
    u8 selected;
    u8 option0;
    u8 option2;
    u8 option1;
    u8 cancel;
    u8 pad3F5;
    u16 ready;
    u8 pad3F8[4];
    u16 timer;
} MenuState;

extern MenuState gMenuState;
extern u8 D_8007DC29;
extern struct { u8 pad[0x8E]; u8 language; } pendingLevel;
extern MenuList *D_8007E074;
extern s32 gMenuNavFlags;
extern char D_2D6E08[], D_2D6E10[], D_2D6E24[], D_2D6E28[];

void showSaveScanStatus(MenuOwner *);
void updateMenuRowItem(MenuOwner *, s32);
void handleSaveSlotAction(MenuOwner *);
void runTextPageHook(MenuOwner *);
s32 menuListCount(MenuList *);
MenuItem *menuListItemAt(MenuList *, s32);
s32 formatToBuffer(s32, const char *, ...);

/* Per-frame update for a scrollable option menu: handles the option-row toggles and
   button presses, scrolls the visible window of rows, and refreshes each visible
   row's label from its name and count. */
void menuUpdateRows(MenuOwner *owner) {
    s32 selection;
    MenuItem *item;

    showSaveScanStatus(owner);
    if (owner->menu == NULL) {
        return;
    }
    selection = menuListCount(owner->menu);
    if (D_8007DC29) {
        if (gMenuState.option2) {
            item = menuListItemAt(owner->menu, gMenuState.option2);
            item->flags &= 0xFF7F;
            gMenuState.alternate = 0;
            if (gMenuState.timer < 0x49 || !gMenuState.ready) {
                if (gMenuState.active) {
                    gMenuState.alternate = 1;
                } else {
                    item->flags |= 0x80;
                }
            }
        }
        if (gMenuState.option1) {
            item = menuListItemAt(owner->menu, gMenuState.option1);
            if (gMenuState.active) {
                item->flags &= 0xFF7F;
            } else {
                item->flags |= 0x80;
            }
        }
        if ((gMenuNavFlags & 0x9000) && !(owner->flags & 0x80)) {
            if (selection == gMenuState.option0) {
                if (!(menuListItemAt(owner->menu, selection)->flags & 0x80)) {
                    gMenuState.selected = selection;
                    updateMenuRowItem(owner, 0);
                }
            } else if (selection == gMenuState.option2) {
                if (!(menuListItemAt(owner->menu, selection)->flags & 0x80)) {
                    gMenuState.selected = selection;
                    updateMenuRowItem(owner, 2);
                }
            } else if (selection == gMenuState.option1) {
                if (!(menuListItemAt(owner->menu, selection)->flags & 0x80)) {
                    gMenuState.selected = selection;
                    updateMenuRowItem(owner, 1);
                }
            } else if (selection == gMenuState.cancel) {
                runTextPageHook(owner);
            } else if (selection >= gMenuState.start) {
                handleSaveSlotAction(owner);
            }
        } else if ((gMenuNavFlags & 0x4000) && !(owner->flags & 0x80)) {
            if (selection >= gMenuState.start) {
                owner->menu->selected = menuListItemAt(owner->menu, gMenuState.selected);
                gMenuState.mode = 3;
            } else {
                runTextPageHook(owner);
            }
        } else if (selection >= gMenuState.start) {
            if (gMenuState.first && selection < gMenuState.start + gMenuState.skip) {
                gMenuState.first--;
                owner->menu->selected = owner->menu->selected->next;
            }
            if (gMenuState.first < 16 - gMenuState.tail && selection > gMenuState.start + gMenuState.skip) {
                gMenuState.first++;
                owner->menu->selected = owner->menu->selected->previous;
            }
        }
        item = menuListItemAt(D_8007E074, gMenuState.start);
        for (selection = gMenuState.first; item != NULL; selection++) {
            if (selection >= 16) {
                break;
            }
            item->flags &= 0xFF7F;
            switch (gMenuState.mode) {
            case 2:
                if (gMenuState.alternate && !gMenuState.rows[selection].valid) {
                    item->flags |= 0x80;
                }
                break;
            case 1:
                if (!gMenuState.rows[selection].valid) {
                    item->flags |= 0x80;
                }
                break;
            case 0:
                if (gMenuState.rows[selection].used) {
                    item->flags |= 0x80;
                }
                break;
            }
            if (gMenuState.rows[selection].used) {
                formatToBuffer(item->text[pendingLevel.language], D_2D6E08, selection + 1, gMenuState.rows[selection].name);
            } else {
                formatToBuffer(item->text[pendingLevel.language], D_2D6E10, selection + 1, gMenuState.rows[selection].name,
                              gMenuState.rows[selection].count, gMenuState.rows[selection].count == 1 ? D_2D6E24 : D_2D6E28);
            }
            item = item->next;
        }
    } else if (selection >= gMenuState.start) {
        owner->menu->selected = menuListItemAt(owner->menu, gMenuState.selected);
        gMenuState.mode = 3;
    }
}
