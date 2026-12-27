typedef struct { f32 x, y, z; } V_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 pos; u8 pad30[0x10]; } M_802BF5B4;
typedef struct { u8 pad0[4]; s16 unk4; u8 pad6[0x3A]; M_802BF5B4 *unk40; } G_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 unk24; u8 pad30[0x50]; s32 unk80; } O_802BF5B4;
typedef struct { u8 pad0[8]; O_802BF5B4 *unk8; } A_802BF5B4;
extern s32 gGlowEffectHandle;
extern f32 gRegionCollapseRadius;
extern s16 D_80045624[];
extern u8 *stepHeightState;
extern s32 gStreamBufferIndex;
extern s32 gUpdateFlags;
extern s32 D_800752D0;
extern G_802BF5B4 animSlotIndices;
extern u8 D_8007BDF8;
extern s32 D_8007BE14;
extern V_802BF5B4 D_8007BE38;
extern V_802BF5B4 gLastHitPosition;
void drawObjectModel(void *, s32);
s32 loadImageBank(s16, s32, s32);
void pushMatrixStack(void *);
void popMatrixStack(void *);
void concatTransforms(void *, void *, void *);
volatile unsigned int updateObjectMotion(void *arg0);
void applyActorScale(void *);
s32 getOverlayStateWord(s32);

/* Updates a glow object each frame: skips it while the marker is close enough, otherwise refreshes its motion and glow texture, and swaps its glow level when the timer step changes. */
void updateGlowObject(A_802BF5B4 *holder) {
    u8 scratch[0x130];
    O_802BF5B4 *glow;
    M_802BF5B4 *marker;
    f32 dx, dy, dz;
    s32 level;

    if (gUpdateFlags & 2) {
        if (animSlotIndices.unk4 != 0xB0 && D_8007BDF8 != 0 && D_800752D0 == 0) {
            glow = holder->unk8;
            if (gRegionCollapseRadius > 0.0f) {
                marker = (M_802BF5B4 *)((gStreamBufferIndex << 6) + (s32)animSlotIndices.unk40);
                dx = marker->pos.x - gLastHitPosition.x;
                dy = marker->pos.y - gLastHitPosition.y;
                dz = marker->pos.z - gLastHitPosition.z;
                if (dx * dx + dy * dy + dz * dz < gRegionCollapseRadius) {
                    return;
                }
            }
            glow->unk24 = D_8007BE38;
            pushMatrixStack(stepHeightState + 0x3C);
            updateObjectMotion(glow);
            applyActorScale(glow);
            concatTransforms(&animSlotIndices.unk40[gStreamBufferIndex], (u8 *)glow + 0x34, scratch);
            concatTransforms(stepHeightState + 0x3C, scratch, stepHeightState + 0x3C);
            gGlowEffectHandle = glow->unk80;
            drawObjectModel(glow, 1);
            popMatrixStack(stepHeightState + 0x3C);
            level = getOverlayStateWord(3) / 1000;
            if (level != D_8007BE14) {
                glow->unk80 = loadImageBank(D_80045624[level], glow->unk80, 0);
                D_8007BE14 = level;
            }
        }
    }
}
