extern s32 func_80265490(void);
extern s32 func_80108EEC(void);
extern u32 D_80044E90;
s32 func_80109234(void) {
    s32 index;
    D_80044E90 = 0;
    if (func_80265490()) return 0x138;
    index = (s16)func_80108EEC();
    if (index == -1) return -1;
    switch (index) {
    case 0: return 286;
    case 1: return 273;
    case 2: return 282;
    case 3: return 288;
    case 4: return 283;
    case 5: return 281;
    case 6: return 277;
    case 7: return 272;
    case 8:
    case 14: return 0x11D;
    case 9:
    case 15: return 0x113;
    case 10:
    case 16: return 0x116;
    case 11:
    case 17: return 0x118;
    case 12: return 0x114;
    case 13: return 0x117;
    case 18: return -1;
    default: return 0x112;
    }
}
