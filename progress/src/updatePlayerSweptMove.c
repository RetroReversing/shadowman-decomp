/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK runSweepMove(void *, M2C_UNK);             /* extern */
extern void *gPlayerMotion;
extern void *D_8007AF98;
extern f32 gPlayerSweepX;
extern f32 gPlayerSweepY;
extern f32 gPlayerSweepZ;
extern void *gPlayerActor;

typedef struct {
    char pad0[0x39];
    u8 m39;
    s8 m3A;
    char pad3B[0x1];
    u8 m3C;
    char pad3D[0xCF];
    void *m10C;
    char pad110[0x4];
    void *m114;
} Rec_func_80273C5C_D_8007AFF8;
typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x16];
    u16 m1C;
    char pad1E[0x12];
    s32 m30;
} Rec_func_80273C5C_temp_a0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0xC];
    s32 m28;
    void *m2C;
    char pad30[0x10];
    f32 m40;
    char pad44[0x1];
    u8 m45;
    char pad46[0x2];
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
} Rec_func_80273C5C_temp_s1;
typedef struct {
    char pad0[0x58];
    s32 m58;
} Rec_func_80273C5C_temp_a0_2;
typedef struct {
    char pad0[0xC];
    f32 mC;
    f32 m10;
    f32 m14;
    char pad18[0xC];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_80273C5C_D_8006A4FC;

/* Moves the player along its motion path, sweeping the player body through the level and copying the result back into the motion state. */ void updatePlayerSweptMove(void) {
    f32 scale;
    u16 temp_a1;
    void *player;
    void *temp_a0_2;
    void *sweep;

    player = (((Rec_func_80273C5C_D_8007AFF8 *) gPlayerActor)->m10C);
    temp_a1 = (((Rec_func_80273C5C_temp_a0 *) player)->m1C);
    if (!(temp_a1 & 0x80)) {
        sweep = (((Rec_func_80273C5C_D_8007AFF8 *) gPlayerActor)->m114);
        temp_a0_2 = (((Rec_func_80273C5C_temp_s1 *) sweep)->m2C);
        D_8007AF98 = temp_a0_2;
        if ((((Rec_func_80273C5C_temp_s1 *) sweep)->m28) >= 2) {
            D_8007AF98 = temp_a0_2 + 0x58;
            (((Rec_func_80273C5C_temp_a0_2 *) temp_a0_2)->m58) = 1;
            if ((((Rec_func_80273C5C_D_8007AFF8 *) gPlayerActor)->m3C) == 3) {
                (((Rec_func_80273C5C_temp_a0_2 *) temp_a0_2)->m58) = 0;
            }
        }
        (((Rec_func_80273C5C_temp_s1 *) sweep)->m4) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m24);
        (((Rec_func_80273C5C_temp_s1 *) sweep)->m8) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m28);
        (((Rec_func_80273C5C_temp_s1 *) sweep)->mC) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m2C);
        (((Rec_func_80273C5C_temp_s1 *) sweep)->m10) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->mC);
        (((Rec_func_80273C5C_temp_s1 *) sweep)->m14) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m10);
        (((Rec_func_80273C5C_temp_s1 *) sweep)->m18) = (f32) (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m14);
        runSweepMove(sweep, 0);
        gPlayerSweepX = (((Rec_func_80273C5C_temp_s1 *) sweep)->m54);
        gPlayerSweepY = (((Rec_func_80273C5C_temp_s1 *) sweep)->m58);
        gPlayerSweepZ = (((Rec_func_80273C5C_temp_s1 *) sweep)->m5C);
        (((Rec_func_80273C5C_D_8007AFF8 *) gPlayerActor)->m39) = (u8) (((Rec_func_80273C5C_temp_s1 *) sweep)->m45);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->mC) = (f32) gPlayerSweepX;
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m10) = (f32) gPlayerSweepY;
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m14) = (f32) gPlayerSweepZ;
        (((Rec_func_80273C5C_D_8007AFF8 *) gPlayerActor)->m3A) = (s8) (s32) (((Rec_func_80273C5C_temp_s1 *) sweep)->m40);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m24) = (f32) (((Rec_func_80273C5C_temp_s1 *) sweep)->m48);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m28) = (f32) (((Rec_func_80273C5C_temp_s1 *) sweep)->m4C);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m2C) = (f32) (((Rec_func_80273C5C_temp_s1 *) sweep)->m50);
        return;
    }
    scale = M2C_FIELD((((((Rec_func_80273C5C_temp_a0 *) player)->m4) * 0x38) + (((Rec_func_80273C5C_temp_a0 *) player)->m30)), f32 *, 0x24);
    if (temp_a1 & 0x20) {
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->mC) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->mC) * scale);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m10) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m10) * scale);
        (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m14) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m14) * scale);
    }
    (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m24) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m24) + (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->mC));
    (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m28) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m28) + (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m10));
    (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m2C) = (f32) ((((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m2C) + (((Rec_func_80273C5C_D_8006A4FC *) gPlayerMotion)->m14));
}
