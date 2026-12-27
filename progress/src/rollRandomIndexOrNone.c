u32 randomInt(void); s32 rollRandomIndexOrNone(void){if(randomInt()&0x100)return 0x62;return -1;}
