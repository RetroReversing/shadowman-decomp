extern s32 isSweepBelowLimit(void);
extern s32 findSweepSurface(void);
extern u32 D_80044E90;
/* Returns the sound id for the sweep surface under the sweep, or 0x138 when the sweep is below its limit; -1 when there is no surface or the surface is the none type. */ s32 pickSweepSoundId(void) {
    s32 surfaceIndex;
    D_80044E90 = 0;
    if (isSweepBelowLimit()) return 0x138;
    surfaceIndex = (s16)findSweepSurface();
    if (surfaceIndex == -1) return -1;
    switch (surfaceIndex) {
    case 15: return 0x11E;
    case 16: return 0x111;
    case 17: return 0x11A;
    case 3:
    case 18: return 0x120;
    case 2: return 0x11B;
    case 4: return 0x119;
    case 8: return 0x115;
    case 12: return 0x110;
    case 11: return 0x11D;
    case 6: return 0x113;
    case 7: return 0x116;
    case 14: return 0x118;
    case 5:
    case 9: return 0x114;
    case 10: return 0x117;
    case 0: return -1;
    case 1:
    case 13:
    default: return 0x112;
    }
}
