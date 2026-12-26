typedef struct { u8 data[0x28]; } Entry80246C08;
typedef struct { s32 count; s32 unk4; Entry80246C08 *entries; } List80246C08;
typedef struct { u8 pad[0xC]; s16 cur; u16 flags; } Menu80246C08;

void func_802295D4(s32 *, Entry80246C08 *);
s32 updateTextWindow(void);
void func_8022F084(void);
void readControllerInput(void);
void func_80246D38(void);
extern s32 gInputPressed;
extern s32 gTextWindow;
extern List80246C08 *D_80072BB0;
extern Menu80246C08 *D_80072BB4;

void func_80246C08(void) {
    s32 mask;

    func_8022F084();
    readControllerInput();
    if (gInputPressed & 4) {
        if (--D_80072BB4->cur < 0) {
            D_80072BB4->cur = D_80072BB0->count - 1;
        }
        func_802295D4(&gTextWindow, &D_80072BB0->entries[D_80072BB4->cur]);
    } else if (gInputPressed & 8) {
        if (++D_80072BB4->cur >= D_80072BB0->count) {
            D_80072BB4->cur = 0;
        }
        func_802295D4(&gTextWindow, &D_80072BB0->entries[D_80072BB4->cur]);
    }
    mask = 0x2700;
    if (D_80072BB4->flags & 1) {
        mask = 0x2000;
    }
    if ((mask & gInputPressed) || updateTextWindow() == 0) {
        func_80246D38();
    }
}
