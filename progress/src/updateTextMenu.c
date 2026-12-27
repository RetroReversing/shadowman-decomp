typedef struct { u8 data[0x28]; } Entry80246C08;
typedef struct { s32 count; s32 unk4; Entry80246C08 *entries; } List80246C08;
typedef struct { u8 pad[0xC]; s16 cur; u16 flags; } Menu80246C08;

void setTextWindowEntry(s32 *, Entry80246C08 *);
s32 updateTextWindow(void);
void advanceFrameTimers(void);
void readControllerInput(void);
void closeTextMenu(void);
extern s32 gInputPressed;
extern s32 gTextWindow;
extern List80246C08 *gTextMenuList;
extern Menu80246C08 *gTextMenu;

/* Per-frame update for the text menu: up/down (buttons 4 and 8) move the cursor and refresh the text window; closes the menu when a confirm or cancel button is pressed, or when the text window has finished. */ void updateTextMenu(void) {
    s32 buttonMask;

    advanceFrameTimers();
    readControllerInput();
    if (gInputPressed & 4) {
        if (--gTextMenu->cur < 0) {
            gTextMenu->cur = gTextMenuList->count - 1;
        }
        setTextWindowEntry(&gTextWindow, &gTextMenuList->entries[gTextMenu->cur]);
    } else if (gInputPressed & 8) {
        if (++gTextMenu->cur >= gTextMenuList->count) {
            gTextMenu->cur = 0;
        }
        setTextWindowEntry(&gTextWindow, &gTextMenuList->entries[gTextMenu->cur]);
    }
    buttonMask = 0x2700;
    if (gTextMenu->flags & 1) {
        buttonMask = 0x2000;
    }
    if ((buttonMask & gInputPressed) || updateTextWindow() == 0) {
        closeTextMenu();
    }
}
