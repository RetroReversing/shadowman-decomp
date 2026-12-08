s32 func_80265490(void); s32 func_80113AD0(void); s32 func_80108EEC(void);
s32 func_80109080(void) {
    s32 v;
    if (func_80265490() != 0) return (s16)(func_80113AD0() % 2 + 0x10B);
    v = (s16)func_80108EEC();
    if (v == -1) return -1;
    switch (v) {
    case 0: return 0x143;
    case 1: return 0x13B;
    case 2: return 0xF9;
    case 3: return 0x128;
    case 4: return (s16)(func_80113AD0() % 2 + 0xFE);
    case 5: return (s16)(func_80113AD0() % 2 + 0x12A);
    case 6: return -1;
    case 7: return (s16)(func_80113AD0() % 2 + 0x107);
    case 8: return 0xF6;
    case 9: return 0x134;
    case 10: return (s16)(func_80113AD0() % 2 + 0x101);
    case 11: return 0x109;
    case 12: return 0x126;
    case 13: return 0x105;
    case 14: return (s16)(func_80113AD0() % 2 + 0x122);
    case 15: case 16: case 17: case 18:
    default: return (s16)(func_80113AD0() % 2 + 0xFC);
    }
}
