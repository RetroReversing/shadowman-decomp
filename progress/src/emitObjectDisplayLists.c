typedef struct { u32 w0, w1; } Gfx224;
typedef struct { u8 pad[0x12]; } Vtx224;
typedef struct {
    u8 pad0[0x14];
    Vtx224 *verts;
    u8 pad18[0x18];
    u16 unk30;
    u8 pad32[0xA];
    u16 flags;
    u8 pad3E[2];
    u16 lists[3];
    u16 counts[3];
} Rec224;
typedef struct { u8 pad0[0x64]; Rec224 *rec; } Obj224;
Gfx224 *allocGfxCommands(u16);
s32 allocTrailVertices(s32);
s32 func_802234F4(void *, s32, void *, void *, s32, s32, s32);
s32 markVisibleFaces(void *, void *, u16, s16, s32);
void emitPendingGeometryClear(s32);
void flushPendingGeometryClear(s32);
void emitGeometryClearCommand(s32);
void lightObjectVertices(void *);
extern s32 gDrawFlags;
extern Gfx224 *gfxDlMain;
extern Gfx224 *gfxDlOverlay;
extern Gfx224 *gfxDlPrimary;
extern s32 gStepHeightMtx;
#define PKT(pkt, a, b) { Gfx224 *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Emits the display lists for an object's visible faces into the three render passes, lighting the vertices first when the flags ask for it. */
void emitObjectDisplayLists(Obj224 *obj, u8 pass) {
    Vtx224 *verts;
    s32 r;
    s32 id;
    Gfx224 *g, *dl, *p;

    Rec224 *rec = obj->rec;

    if (!(gDrawFlags & 4)) {
        return;
    }
    verts = rec->verts;
    id = markVisibleFaces(rec, verts, rec->unk30, rec->flags, pass);
    if (id == 0) {
        return;
    }
    r = allocTrailVertices(id);
    if (r == 0) {
        return;
    }
    if (rec->flags & 8) {
        lightObjectVertices(obj);
    }
    if (rec->lists[0] != 0) {
        Gfx224 *dl;
        dl = allocGfxCommands(rec->lists[0]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        emitPendingGeometryClear(0x3F);
        PKT(gfxDlMain++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &gStepHeightMtx);
        r = func_802234F4(g, r, rec, verts, rec->counts[0], 0, 0);
        verts += rec->counts[0];
    }
    if (rec->lists[1] != 0) {
        Gfx224 *dl;
        dl = allocGfxCommands(rec->lists[1]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        flushPendingGeometryClear(0x3F);
        PKT(gfxDlOverlay++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &gStepHeightMtx);
        r = func_802234F4(g, r, rec, verts, rec->counts[1], 1, 0);
        verts += rec->counts[1];
    }
    if (rec->lists[2] != 0) {
        Gfx224 *dl;
        dl = allocGfxCommands(rec->lists[2]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        emitGeometryClearCommand(0x3F);
        PKT(gfxDlPrimary++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &gStepHeightMtx);
        func_802234F4(g, r, rec, verts, rec->counts[2], 2, 0);
    }
}
