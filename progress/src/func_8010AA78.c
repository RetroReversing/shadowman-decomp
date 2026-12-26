extern u32 randomInt(void);
s16 func_8010AA78(s16 arg0) { s32 x=(s32)randomInt(); if (x == (x / 3) * 3) return arg0; return -1; }
