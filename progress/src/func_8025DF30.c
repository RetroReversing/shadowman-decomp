typedef struct { char pad0[3]; unsigned char b3; char rest[0x20 - 4]; } Ent;
extern Ent D_80030630[30];
extern signed char D_80030BD0;
extern signed char gMenuCursorCol;
extern signed char gMenuCursorRow;
extern signed char gMenuCursorIndex;
extern signed char D_80074C48[];

void func_8025DF30(void) {
    int i;
    for (i = 0; i < 30; i++) {
        D_80030630[i].b3 &= 0xC7;
    }
    for (i = 0; i < 3; i++) {
        D_80074C48[i] = 0;
    }
    gMenuCursorCol = 0;
    gMenuCursorRow = 0;
    gMenuCursorIndex = 0;
    D_80030BD0 = 0;
}
