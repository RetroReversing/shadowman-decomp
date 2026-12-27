typedef struct { u32 w0; u32 w1; } Gfx_802245B8;
typedef struct {
    u8 pad_00[0x3C];
    union { u16 half; s32 word; } flags;
    u32 dl40;
    u32 dl44;
    u32 dl48;
    u32 seg4C;
} Obj_802245B8;
extern s32 stepHeightState;
extern s32 activeLightCount;
extern u32 gGlowEffectHandle;
extern Gfx_802245B8 *gfxDlMain;
extern Gfx_802245B8 *gfxDlOverlay;
extern Gfx_802245B8 *gfxDlPrimary;
s32 fillStepHeightProbe(s32, f32 *);
void *func_8021D4C0(void);
void mtxFloatToFixed(f32 *, void *);
Gfx_802245B8 *allocGfxCommands(s32);
Gfx_802245B8 *emitLightsGfx(Gfx_802245B8 *, f32 *);
void queueGeometryClear(u16);
void queueGeometryClearDl(u16);
void queueSecondaryGeometryClear(u16);
void emitPendingGeometryClear(u16);
void flushPendingGeometryClear(u16);
void emitGeometryClearCommand(u16);

#define CMD(pkt, a, b) { Gfx_802245B8 *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Writes the display-list commands for one layered object: a world matrix, optional glow texture, then one list per layer flag. */
void emitLayeredObjectGfx(void *unused, Obj_802245B8 *obj) {
    f32 worldMtx[16];
    s32 maskA = 0;
    s32 maskB = 0;
    void *mtxPtr;
    Gfx_802245B8 *listStart;
    Gfx_802245B8 *cursor;

    if (fillStepHeightProbe(stepHeightState + 0x3C, worldMtx) == 0) {
        return;
    }
    mtxPtr = func_8021D4C0();
    if (mtxPtr == 0) {
        return;
    }
    mtxFloatToFixed(worldMtx, mtxPtr);
    if ((obj->flags.half & 8) && activeLightCount != 0) {
        listStart = allocGfxCommands(activeLightCount + 6);
        if (listStart == 0) {
            return;
        }
        cursor = emitLightsGfx(listStart, worldMtx);
        maskA = 0x38;
    } else {
        listStart = allocGfxCommands(4);
        if (listStart == 0) {
            return;
        }
        cursor = listStart;
        maskB |= 0x38;
    }
    if (obj->flags.half & 1) {
        maskA |= 7;
    } else {
        maskB |= 7;
    }
    CMD(cursor++, 0xDB060004, obj->seg4C);
    if (obj->flags.word & 0x80) {
        CMD(cursor++, 0xDB060008, gGlowEffectHandle);
    }
    CMD(cursor++, 0xDA380000, mtxPtr);
    CMD(cursor++, 0xDF000000, 0);
    if ((obj->flags.word & 0x7F) == 1) {
        if (obj->dl40 != 0) {
            queueGeometryClear(maskA);
            emitPendingGeometryClear(maskB);
            CMD(gfxDlMain++, 0xDE000000, listStart);
            CMD(gfxDlMain++, 0xDE000000, obj->dl40);
        }
        if (obj->dl44 != 0) {
            queueGeometryClearDl(maskA);
            flushPendingGeometryClear(maskB);
            CMD(gfxDlOverlay++, 0xDE000000, listStart);
            CMD(gfxDlOverlay++, 0xDE000000, obj->dl44);
        }
        if (obj->dl48 != 0) {
            queueSecondaryGeometryClear(maskA);
            emitGeometryClearCommand(maskB);
            CMD(gfxDlPrimary++, 0xDE000000, listStart);
            CMD(gfxDlPrimary++, 0xDE000000, obj->dl48);
        }
    }
}
