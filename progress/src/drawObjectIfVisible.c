typedef struct {
    u8 pad0[6];
    u16 num;
    u16 verts;
    u8 padA[2];
    u8 mtx[0x30];
} Child8023E2AC;
typedef struct {
    u8 pad0[4];
    u16 num;
    u16 childCount;
    u16 verts;
    u16 childStart;
} Part8023E2AC;
typedef struct {
    u16 count;
    u8 pad2[6];
    Part8023E2AC *parts;
    Child8023E2AC *children;
} Info8023E2AC;
typedef struct {
    u8 pad0[0x3C];
    u16 flags;
} Model8023E2AC;
typedef struct {
    u8 pad0[0x64];
    Model8023E2AC *model;
    u8 pad68[0x10];
    u16 flags;
    u8 pad7A[6];
    s32 visible;
} Obj8023E2AC;
typedef struct {
    u8 pad0[0x40];
    u8 *matrices;
    u8 pad44[4];
    Info8023E2AC *info;
    s32 extra;
} Inst8023E2AC;
typedef struct {
    u8 pad0[0x3C];
    f32 mtx[12];
} View8023E2AC;

extern s32 glowTexture;
extern View8023E2AC *stepHeightState;
extern Model8023E2AC *gSweepMesh;
extern u8 levelTarget[];

void emitObjectDisplayLists(void *, s32);
void func_802383C0(u8 *);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void func_802398C8(f32 *, void *, void *);
s32 transformRegionVerts(u16, void *, u16, s16 *);
void func_8023EB4C(void *, void *);
void func_802BD278(void);

/* Draws one object if it is on screen: transforms each part's bounds by the view matrix, and when some part is inside the view, emits its display lists. */
void drawObjectIfVisible(Obj8023E2AC *obj, Inst8023E2AC *inst) {
    u8 boundsMtx[0x30];
    s16 clipFlag;
    s16 clipMask;
    s32 partIdx;
    s32 childIdx;
    Info8023E2AC *info;
    Part8023E2AC *part;
    Child8023E2AC *child;
    u8 *instMtx;

    gSweepMesh = obj->model;
    info = inst->info;
    if ((glowTexture = obj->visible) != 0) {
        func_802397D0(stepHeightState->mtx);
        for (partIdx = 0; partIdx < 12; partIdx++) {
            stepHeightState->mtx[partIdx] *= *(f32 *) 0x202628;
        }
        part = info->parts;
        clipMask = 0xFF;
        instMtx = inst->matrices;
        clipFlag = 0;
        for (partIdx = 0; partIdx < info->count; partIdx++, part++, instMtx += 0x40) {
            do { func_802398C8(stepHeightState->mtx, instMtx, boundsMtx);
            clipMask &= transformRegionVerts(part->verts, boundsMtx, part->num, &clipFlag);
            if (part->childCount != 0) {
                child = &info->children[part->childStart];
                for (childIdx = 0; childIdx < part->childCount; childIdx++, child++) {
                    func_802398C8(stepHeightState->mtx, child->mtx, boundsMtx);
                    clipMask &= transformRegionVerts(child->verts, boundsMtx, child->num, &clipFlag);
                }
            } } while (0);
        }
        if (obj == (Obj8023E2AC *) levelTarget) {
            func_802BD278();
        }
        func_8023981C(stepHeightState->mtx);
        if (clipMask == 0) {
            clipMask = obj->flags;
            if (clipFlag == 0 && (clipMask & 2)) {
                clipMask &= 0xFFFD;
            }
            if (inst->extra != 0) {
                func_8023EB4C(gSweepMesh, inst);
            }
            if (gSweepMesh->flags & 8) {
                func_802383C0((u8 *) obj);
            }
            emitObjectDisplayLists(obj, (clipMask >> 1) & 1);
        }
    }
}
