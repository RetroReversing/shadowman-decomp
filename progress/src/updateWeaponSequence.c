/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 stepWeaponSequence();
s32 func_8010B900();
s32 loadWeaponSlot();
extern char gLevelInfo[];
extern char gWeaponTable[];
extern char gWeaponSeqHigh[];
extern char gWeaponSeqMid[];
extern char gWeaponSeqLow[];
extern s32 currentLevel;
extern void *gPlayerActor;

typedef struct { char pad[8]; s16 val; } S_209890;

/* Per-frame update of the player's weapon sequence: switches to the low-health weapon slot once, then steps the timing table picked by player health. */ void updateWeaponSequence(void *seq) {
    char *seqTable;
    char *weapons;
    s16 health;
    u16 flags;
    s32 weaponLimit;

    flags = M2C_FIELD(seq, u16 *, 0x50);
    if (!(flags & 2) && (M2C_FIELD(seq, u16 *, 0x54) != 0)) {
        char *levelInfo = gLevelInfo;
        if (((S_209890 *)(levelInfo + currentLevel * 0x34))->val == 1) {
            weapons = gWeaponTable;
            weaponLimit = M2C_FIELD(((M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + weapons), u16 *, 6);
            if (M2C_FIELD(gPlayerActor, s16 *, 0x5A) < ((s32) ((s16) weaponLimit + ((u32) (weaponLimit << 0x10) >> 0x1F)) >> 1)) {
                M2C_FIELD(seq, u16 *, 0x50) = (u16) (flags | 2);
                loadWeaponSlot(M2C_FIELD(seq, u8 *, 0x57));
            }
        }
        health = M2C_FIELD(gPlayerActor, s16 *, 0x5A);
        if (health >= 0x50) {
            seqTable = gWeaponSeqHigh;
            stepWeaponSequence(seq, (seqTable));
            return;
        }
        if (health >= 0x3C) {
            stepWeaponSequence(seq, gWeaponSeqMid);
            return;
        }
        stepWeaponSequence(seq, gWeaponSeqLow);
    }
}
