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
Gfx224 *allocGfxWords(u16);
s32 allocTrailVertices(s32);
s32 func_802234F4(void *, s32, void *, void *, s32, s32, s32);
s32 markVisibleFaces(void *, void *, u16, s16, s32);
void func_80225910(s32);
void func_802259B0(s32);
void func_80225A50(s32);
void lightObjectVertices(void *);
extern s32 D_8002C0F0;
extern Gfx224 *D_8005387C;
extern Gfx224 *D_80056998;
extern Gfx224 *D_800569A4;
extern s32 D_800591A0;
#define PKT(pkt, a, b) { Gfx224 *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Emits the display lists for an object's visible faces into the three render passes, lighting the vertices first when the flags ask for it. */
void emitObjectDisplayLists(Obj224 *obj, u8 pass) {
    Vtx224 *verts;
    s32 r;
    s32 id;
    Gfx224 *g, *dl, *p;

    Rec224 *rec = obj->rec;

    if (!(D_8002C0F0 & 4)) {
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
        dl = allocGfxWords(rec->lists[0]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        func_80225910(0x3F);
        PKT(D_8005387C++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &D_800591A0);
        r = func_802234F4(g, r, rec, verts, rec->counts[0], 0, 0);
        verts += rec->counts[0];
    }
    if (rec->lists[1] != 0) {
        Gfx224 *dl;
        dl = allocGfxWords(rec->lists[1]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        func_802259B0(0x3F);
        PKT(D_80056998++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &D_800591A0);
        r = func_802234F4(g, r, rec, verts, rec->counts[1], 1, 0);
        verts += rec->counts[1];
    }
    if (rec->lists[2] != 0) {
        Gfx224 *dl;
        dl = allocGfxWords(rec->lists[2]);
        g = dl;
        if (dl == NULL) {
            return;
        }
        func_80225A50(0x3F);
        PKT(D_800569A4++, 0xDE000000, dl);
        PKT(g++, 0xDA380002, &D_800591A0);
        func_802234F4(g, r, rec, verts, rec->counts[2], 2, 0);
    }
}
