typedef struct { u32 w0; u32 w1; } Gfx80226BCC;
typedef struct { f32 x, y, z; } V80226BCC;
typedef struct { u8 pad0[0x3C]; u8 unk3C[0x24]; V80226BCC vel; } O80226BCC;
void func_8011365C(f32 (*)[4], void *);
void *func_8021D4C0();
Gfx80226BCC *allocGfxWords(s32);
s32 allocTrailVertices(s16);
s32 func_802228F0(void *, f32 (*)[4]);
s32 func_802262A4(Gfx80226BCC *, s32, s32, s16);
void func_80226B74();
extern Gfx80226BCC *D_8005387C;
extern Gfx80226BCC *D_80056998;
extern Gfx80226BCC *D_800569A4;
extern u16 D_800591F0;
extern u16 D_800591F2;
extern u16 D_800591F4;
extern s16 D_80059400;
extern s16 D_80059402;
extern s16 D_80059404;
extern V80226BCC D_80059410;
extern s16 drawFaceTotal;
extern O80226BCC *stepHeightState;
extern s32 gSweepMesh;

#define CMD(pkt, a, b) { Gfx80226BCC *_g = (Gfx80226BCC *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Draws the step-height mesh: builds its matrix, allocates trail vertices, then appends a display-list block for each of the three layers that have commands, and decays the state's velocity by the per-frame drag. */
void drawStepHeightMesh(void)
{
    f32 matrix[4][4];
    s32 sweep = gSweepMesh;
    void *gfxMtx;
    s32 trailVtx;
    Gfx80226BCC *dl;
    Gfx80226BCC *start;

    if (!func_802228F0(stepHeightState->unk3C, matrix) || !(gfxMtx = func_8021D4C0())) {
        func_80226B74();
        return;
    }
    func_8011365C(matrix, gfxMtx);
    trailVtx = allocTrailVertices(drawFaceTotal);
    if (trailVtx == 0) {
        return;
    }
    if (D_800591F0 != 0) {
        dl = start = allocGfxWords(D_800591F0 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_8005387C++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, gfxMtx);
        trailVtx = func_802262A4(dl, trailVtx, sweep, D_80059400);
    }
    if (D_800591F2 != 0) {
        dl = start = allocGfxWords(D_800591F2 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_80056998++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, gfxMtx);
        trailVtx = func_802262A4(dl, trailVtx, sweep, D_80059402);
    }
    if (D_800591F4 != 0) {
        dl = start = allocGfxWords(D_800591F4 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_800569A4++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, gfxMtx);
        func_802262A4(dl, trailVtx, sweep, D_80059404);
    }
    {
        O80226BCC *state = stepHeightState;
        state->vel.x -= D_80059410.x;
        state->vel.y -= D_80059410.y;
        state->vel.z -= D_80059410.z;
    }
}
