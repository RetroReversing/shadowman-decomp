typedef struct { f32 x, y, z; } V_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 pos; u8 pad30[0x10]; } M_802BF5B4;
typedef struct { u8 pad0[4]; s16 unk4; u8 pad6[0x3A]; M_802BF5B4 *unk40; } G_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 unk24; u8 pad30[0x50]; s32 unk80; } O_802BF5B4;
typedef struct { u8 pad0[8]; O_802BF5B4 *unk8; } A_802BF5B4;
extern s32 glowTexture;
extern f32 D_80045440;
extern s16 D_80045624[];
extern u8 *stepHeightState;
extern s32 D_80072C18;
extern s32 gUpdateFlags;
extern s32 D_800752D0;
extern G_802BF5B4 effectMatrices;
extern u8 D_8007BDF8;
extern s32 D_8007BE14;
extern V_802BF5B4 D_8007BE38;
extern V_802BF5B4 D_8007BEA8;
void func_802244AC(void *, s32);
s32 func_8022C730(s16, s32, s32);
void func_802397D0(void *);
void func_8023981C(void *);
void func_802398C8(void *, void *, void *);
volatile unsigned int updateObjectMotion(void *arg0);
void applyActorScale(void *);
s32 func_80268AF8(s32);

/* Updates a glow object each frame: skips it while the marker is close enough, otherwise refreshes its motion and glow texture, and swaps its glow level when the timer step changes. */
void updateGlowObject(A_802BF5B4 *holder) {
    u8 scratch[0x130];
    O_802BF5B4 *glow;
    M_802BF5B4 *marker;
    f32 dx, dy, dz;
    s32 level;

    if (gUpdateFlags & 2) {
        if (effectMatrices.unk4 != 0xB0 && D_8007BDF8 != 0 && D_800752D0 == 0) {
            glow = holder->unk8;
            if (D_80045440 > 0.0f) {
                marker = (M_802BF5B4 *)((D_80072C18 << 6) + (s32)effectMatrices.unk40);
                dx = marker->pos.x - D_8007BEA8.x;
                dy = marker->pos.y - D_8007BEA8.y;
                dz = marker->pos.z - D_8007BEA8.z;
                if (dx * dx + dy * dy + dz * dz < D_80045440) {
                    return;
                }
            }
            glow->unk24 = D_8007BE38;
            func_802397D0(stepHeightState + 0x3C);
            updateObjectMotion(glow);
            applyActorScale(glow);
            func_802398C8(&effectMatrices.unk40[D_80072C18], (u8 *)glow + 0x34, scratch);
            func_802398C8(stepHeightState + 0x3C, scratch, stepHeightState + 0x3C);
            glowTexture = glow->unk80;
            func_802244AC(glow, 1);
            func_8023981C(stepHeightState + 0x3C);
            level = func_80268AF8(3) / 1000;
            if (level != D_8007BE14) {
                glow->unk80 = func_8022C730(D_80045624[level], glow->unk80, 0);
                D_8007BE14 = level;
            }
        }
    }
}
