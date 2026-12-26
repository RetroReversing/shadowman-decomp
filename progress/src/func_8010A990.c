extern s32 randomInt(void);
s16 func_8010A990(s16 arg0) { s32 x=randomInt(); if (x == (x / 6) * 6) return arg0; return -1; }
