extern struct { s16 id; char pad[0x1E]; } D_80030630[];
extern s8 gMenuCursorCol;
extern s8 gMenuCursorRow;
extern s8 gMenuCursorIndex;

void func_8025F15C(s16 arg0) {
    s32 i;
    for (i = 0; i < 0x1E; i++) {
        if (D_80030630[i].id == arg0) {
            gMenuCursorCol = i % 5;
            gMenuCursorRow = i / 5;
            gMenuCursorIndex = i;
            return;
        }
    }
    gMenuCursorIndex = 0;
    gMenuCursorRow = 0;
    gMenuCursorCol = 0;
}
