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
extern u32 glowTexture;
extern Gfx_802245B8 *D_8005387C;
extern Gfx_802245B8 *D_80056998;
extern Gfx_802245B8 *D_800569A4;
s32 func_802228F0(s32, f32 *);
void *func_8021D4C0(void);
void func_8011365C(f32 *, void *);
Gfx_802245B8 *allocGfxWords(s32);
Gfx_802245B8 *emitLightsGfx(Gfx_802245B8 *, f32 *);
void func_802255D4(u16);
void func_80225660(u16);
void func_802256EC(u16);
void func_80225910(u16);
void func_802259B0(u16);
void func_80225A50(u16);

#define CMD(pkt, a, b) { Gfx_802245B8 *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Writes the display-list commands for one layered object: a world matrix, optional glow texture, then one list per layer flag. */
void emitLayeredObjectGfx(void *unused, Obj_802245B8 *obj) {
    f32 worldMtx[16];
    s32 maskA = 0;
    s32 maskB = 0;
    void *mtxPtr;
    Gfx_802245B8 *listStart;
    Gfx_802245B8 *cursor;

    if (func_802228F0(stepHeightState + 0x3C, worldMtx) == 0) {
        return;
    }
    mtxPtr = func_8021D4C0();
    if (mtxPtr == 0) {
        return;
    }
    func_8011365C(worldMtx, mtxPtr);
    if ((obj->flags.half & 8) && activeLightCount != 0) {
        listStart = allocGfxWords(activeLightCount + 6);
        if (listStart == 0) {
            return;
        }
        cursor = emitLightsGfx(listStart, worldMtx);
        maskA = 0x38;
    } else {
        listStart = allocGfxWords(4);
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
        CMD(cursor++, 0xDB060008, glowTexture);
    }
    CMD(cursor++, 0xDA380000, mtxPtr);
    CMD(cursor++, 0xDF000000, 0);
    if ((obj->flags.word & 0x7F) == 1) {
        if (obj->dl40 != 0) {
            func_802255D4(maskA);
            func_80225910(maskB);
            CMD(D_8005387C++, 0xDE000000, listStart);
            CMD(D_8005387C++, 0xDE000000, obj->dl40);
        }
        if (obj->dl44 != 0) {
            func_80225660(maskA);
            func_802259B0(maskB);
            CMD(D_80056998++, 0xDE000000, listStart);
            CMD(D_80056998++, 0xDE000000, obj->dl44);
        }
        if (obj->dl48 != 0) {
            func_802256EC(maskA);
            func_80225A50(maskB);
            CMD(D_800569A4++, 0xDE000000, listStart);
            CMD(D_800569A4++, 0xDE000000, obj->dl48);
        }
    }
}
