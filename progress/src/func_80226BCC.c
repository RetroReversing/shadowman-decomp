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
extern s32 sweepMesh;

#define CMD(pkt, a, b) { Gfx80226BCC *_g = (Gfx80226BCC *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void func_80226BCC(void)
{
    f32 mf[4][4];
    s32 arg = sweepMesh;
    void *mtx;
    s32 s;
    Gfx80226BCC *dl;
    Gfx80226BCC *start;

    if (!func_802228F0(stepHeightState->unk3C, mf) || !(mtx = func_8021D4C0())) {
        func_80226B74();
        return;
    }
    func_8011365C(mf, mtx);
    s = allocTrailVertices(drawFaceTotal);
    if (s == 0) {
        return;
    }
    if (D_800591F0 != 0) {
        dl = start = allocGfxWords(D_800591F0 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_8005387C++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, mtx);
        s = func_802262A4(dl, s, arg, D_80059400);
    }
    if (D_800591F2 != 0) {
        dl = start = allocGfxWords(D_800591F2 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_80056998++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, mtx);
        s = func_802262A4(dl, s, arg, D_80059402);
    }
    if (D_800591F4 != 0) {
        dl = start = allocGfxWords(D_800591F4 + 3);
        if (start == NULL) {
            return;
        }
        CMD(D_800569A4++, 0xDE000000, start);
        CMD(dl++, 0xDA380000, mtx);
        func_802262A4(dl, s, arg, D_80059404);
    }
    {
        O80226BCC *o = stepHeightState;
        o->vel.x -= D_80059410.x;
        o->vel.y -= D_80059410.y;
        o->vel.z -= D_80059410.z;
    }
}
