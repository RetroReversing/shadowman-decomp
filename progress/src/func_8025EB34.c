s32 func_80104980(s32, s32, s32 *, s32 *);
s32 func_80109A1C(s32);
s32 waitPiDmaDone();
s32 func_80225570();
s32 func_8022B090();
s32 func_8022B588(s32 *);
s32 func_8022EFF4(s32 *, s32, s32);
void func_8025F12C(s32, s32);
s32 func_8025FDC4();
s32 func_8025FEA0(s32);
s32 func_8025FEE8(s32);
s32 func_802601F4(s32);
s32 func_80266BA4(s32, s32, s32 *);
s32 func_80268AF8(s32);
s32 gameFlagIsSet(s32);
extern s32 D_109620;
extern u8 D_209890[];
extern s32 D_25DF9C;
extern s32 D_8002C11C;
extern s8 D_8002C1BC;
extern s32 D_8002DBD0;
extern s32 gPointListD;
extern u8 D_80030630[];
extern s8 D_80030BD0;
extern s32 D_80036B10;
extern s32 D_8004AE08;
extern s32 D_8004AE18;
extern s8 D_8004DF42;
extern s32 *D_80052778;
extern s32 D_80074BB0;
extern s32 D_80074C20;
extern u8 D_80074C32;
extern s8 D_80074C33;
extern s8 D_80074C3A[2];
extern s32 D_80074C40;
extern s8 D_80074C48[3];
extern s32 D_80075500;
extern s32 D_80075508;
extern s32 D_80075F4C;
extern s32 gMenuState;
typedef struct { u8 pad[8]; s16 value; u8 rest[0x2A]; } Entry;
typedef struct { s16 id; u8 pad; u8 flags; u8 rest[0x1C]; } Rec;
void func_8025EB34(void)
{
    Rec *r;
    s32 *d;
    s32 i;
    u8 v;
    D_80074C40 = 0;
    func_80266BA4(gPointListD, 0x10, &D_109620);
    waitPiDmaDone();
    D_8004DF42 = 0;
    func_8022B588(&gMenuState);
    func_8022B090();
    if (D_80075F4C != 0) {
        D_80030630[0x63] |= 8;
    } else {
        D_80030630[0x63] &= 0xF7;
    }
    if (*(s32 *)((char *)&D_80036B10 + 0) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80036B10 + 0));
        *(s32 *)((char *)&D_80036B10 + 0) = 0;
    }
    if (*(s32 *)((char *)&D_80036B10 + 4) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80036B10 + 4));
        *(s32 *)((char *)&D_80036B10 + 4) = 0;
    }
    if (*(s32 *)((char *)&D_80075508 + 0) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80075508 + 0));
        *(s32 *)((char *)&D_80075508 + 0) = 0;
    }
    if (*(s32 *)((char *)&D_80075508 + 4) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80075508 + 4));
        *(s32 *)((char *)&D_80075508 + 4) = 0;
    }
    if (*(s32 *)((char *)&D_80075500 + 0) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80075500 + 0));
        *(s32 *)((char *)&D_80075500 + 0) = 0;
    }
    if (*(s32 *)((char *)&D_80075500 + 4) != 0) {
        func_80109A1C(*(s32 *)((char *)&D_80075500 + 4));
        *(s32 *)((char *)&D_80075500 + 4) = 0;
    }
    if (gameFlagIsSet(0x20) != 0) {
        D_80030BD0 = 1;
    } else {
        D_80030BD0 = 0;
    }
    D_8002C1BC = 1;
    D_80052778 = &D_25DF9C;
    func_80225570();
    D_80074C20 = func_8022EFF4(&D_8004AE08, 1, D_8002C11C + 0x12E00);
    func_80104980(0x4B, D_8002C11C, &D_8004AE08, &D_8004AE18);
    func_8025FDC4();
    {
        Entry *e = (Entry *)D_209890;
        if (e[D_80074BB0].value == 0) {
            D_80074C32 = 1;
        } else {
            D_80074C32 = 2;
        }
    }
    if (((u32)(D_80074BB0 - 4)) >= 0xC) {
        D_80074C32 |= 4;
    }
    if (func_80268AF8(8) != 0) {
        func_8025FEE8(5);
    } else if (func_8025FEA0(5) & 0xFF) {
        func_802601F4(5);
    }
    func_8025F12C(5, func_80268AF8(8));
    func_8025F12C(0x1E, func_80268AF8(7));
    func_8025F12C(0x1A, func_80268AF8(6));
    func_8025F12C(0xC, func_80268AF8(9));
    func_8025F12C(0xD, func_80268AF8(9));
    func_8025F12C(0x17, D_80074C48[1]);
    func_8025F12C(0x14, D_80074C48[0]);
    func_8025F12C(1, D_80074C48[2]);
    i = 0;
    r = (Rec *)D_80030630;
    d = &D_8002DBD0;
    D_80074C3A[1] = -1;
    D_80074C3A[0] = -1;
    D_80074C33 = 0;
    do {
        v = r[i].flags;
        if (v & 0x30) {
            r[i].flags = (v & 0xCF) | 8;
        }
        if (r[i].id == d[1] && D_80074C3A[0] == -1) {
            D_80074C3A[0] = i;
            r[i].flags = (r[i].flags & 0xF7) | 0x10;
        } else if (r[i].id == d[5] && D_80074C3A[1] == -1) {
            D_80074C3A[1] = i;
            r[i].flags = (r[i].flags & 0xF7) | 0x20;
        }
        i++;
    } while (i < 0x1E);
}

