typedef struct { s32 w[8]; } Words8;
typedef struct { s16 unk0; s16 unk2; s32 unk4; s16 unk8; s16 unkA; } EntL;
extern Words8 D_211DE4;
extern s32 D_202970[];
s32 readStreamS16(void *);
s32 readStreamU8(void *);
s32 randomInt(void);
void func_8010A020(s32, s32);

void func_8026DC98(void *arg0, s32 arg1, EntL *arg2) {
    Words8 tbl;
    s16 i;
    s16 j;
    s16 n;
    s16 r;
    s32 t;
    tbl = D_211DE4;

    i = arg1 - 1;
    if (i != -1)
    {
    do
    {
        do { arg2->unk0 = readStreamS16(arg0); } while (0);
        do { do { do { do { readStreamU8(arg0); } while (0); } while (0); } while (0); } while (0);
        do { arg2->unk4 = 0; arg2->unk8 = 0; } while (0);
        do { do { do { n = readStreamU8(arg0); } while (0); } while (0); } while (0);
        r = randomInt() % n;
        arg2->unk2 = -1;
        do { for (j = n - 1; j != -1; j--, r--) {
            if (r == 0) {
                do { do { do { arg2->unk2 = readStreamS16(arg0); } while (0); } while (0); } while (0);
            } else {
                do { do { do { readStreamS16(arg0); } while (0); } while (0); } while (0);
            }
        } } while (0);
        do { do { do { func_8010A020(arg2->unk2, tbl.w[readStreamU8(arg0) & 0xFF]); } while (0); } while (0); } while (0);
        t = readStreamU8(arg0) & 0xFF;
        if (t != 0) {
            arg2->unk4 = D_202970[t - 1];
        }
    next_i:
      arg2++; i--;
    }
    while (i != -1);
    }
}
