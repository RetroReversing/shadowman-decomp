typedef struct { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[0xC];
    f32 xC, x10, x14;
    s32 x18;
    u8 pad1C[8];
    f32 x24, x28, x2C;
    u8 pad30[4];
    f32 m[3][3];
} Obj;
typedef struct { u8 pad[0x30]; u8 *x30; } Cam;
typedef struct { u8 pad[8]; s32 x8; u8 padC[0xC]; s32 x18; } Flags;
typedef struct { u8 pad[4]; f32 y; u8 pad8[8]; } Ent16;
typedef struct { u8 pad[0x1C]; Ent16 *x1C; } Mdl;
typedef struct { u8 pad[8]; u16 x8; } Idx;
typedef struct { u8 pad[0x78]; s32 x78; u8 pad7C[0x10]; Mdl *x8C; Idx *x90; } Player;

#define K(a) (*(f32 *)(a))

void updateEffectFloorHeight(void);
void queueAnchorEffects(void);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateEffectAnchorMotion(f32);
void sweepLevelTargetPath(V3 *, V3 *, f32);
f32 fabsf(f32);
extern s16 sweepContactsActive;
extern Obj levelTarget;
extern Cam animSlotIndices;
extern s32 gInputFlags;
extern s32 gInputPressed;
extern Flags slotObjects;
extern s32 D_8002DBD8;
extern f32 D_8003ACE8;
extern f32 effectFloorY;
extern Player gSweepState;
extern Mdl *gSweepMesh;
extern s32 gTargetEffectState;
extern s32 D_800458B0;
extern s32 D_80044E90;

static inline void rotYZ(V3 *out, V3 *in, f32 (*m)[3]) {
    out->x = in->y * m[0][1] + in->z * m[0][2];
    out->y = in->y * m[1][1] + in->z * m[1][2];
    out->z = in->y * m[2][1] + in->z * m[2][2];
}

/* Per-frame update for the sweep aim: adjusts the aim from input, and queues the matching effect requests. */ void updateSweepAimEffects(void) {
    Player *sweep;
    V3 aimLocal;
    V3 aimWorld;
    f32 zero;
    f32 aimRadius;
    f32 val;
    s32 inputFlags;

    levelTarget.x18 = 0;
    if (sweepContactsActive == 0) updateEffectFloorHeight();
    queueAnchorEffects();
    if (!(gInputFlags & 1)) queueEffectRequest(&levelTarget, &animSlotIndices, 0x23, 0xA, 0x8C, 2);
    if (slotObjects.x8 != 0) {
        if (slotObjects.x18 != 0) {
            updateEffectAnchorMotion(K(0x218774));
            D_8003ACE8 = K(0x218778);
        } else {
            goto common;
        }
    } else if (slotObjects.x18 != 0) {
    common:
        inputFlags = gInputFlags;
        if (D_8002DBD8 != 0) {
            if (!(inputFlags & 4)) {
                if (!(inputFlags & 8)) gInputFlags = inputFlags | 4;
                updateEffectAnchorMotion(K(0x21877C));
                D_8003ACE8 = K(0x218780);
                gInputFlags = inputFlags;
            } else {
                updateEffectAnchorMotion(K(0x218784));
                D_8003ACE8 = K(0x218788);
            }
        } else if (!(inputFlags & 8)) {
            if (!(inputFlags & 4)) gInputFlags = inputFlags | 8;
            updateEffectAnchorMotion(K(0x21878C));
            D_8003ACE8 = K(0x218790);
            gInputFlags = inputFlags;
        } else {
            updateEffectAnchorMotion(K(0x218794));
            D_8003ACE8 = K(0x218798);
        }
    } else {
        updateEffectAnchorMotion(K(0x21879C));
        D_8003ACE8 = K(0x2187A0);
    }
    aimLocal.x = 0.0f;
    aimLocal.y = 0.0f;
    aimLocal.z = K(0x2187A4);
    rotYZ(&aimWorld, &aimLocal, levelTarget.m);
    aimRadius = K(0x2187A8);
    zero = aimLocal.x;
    aimLocal.z = levelTarget.x2C;
    aimLocal.x = levelTarget.x24;
    aimLocal.y = aimWorld.y = effectFloorY + K(0x2187AC);
    aimWorld.x += aimLocal.x;
    aimWorld.z += aimLocal.z;
    sweepLevelTargetPath(&aimLocal, &aimWorld, aimRadius);
    sweep = &gSweepState;
    if (sweep->x78 != 0) {
        gSweepMesh = sweep->x8C;
        if (fabsf(((Ent16 *)((u8 *)sweep->x8C->x1C + (sweep->x90->x8 << 4)))->y) < K(0x2187B0)) {
            aimWorld.y += K(0x2187B4);
            aimLocal.y += K(0x2187B4);
            sweepLevelTargetPath(&aimLocal, &aimWorld, aimRadius);
            if (sweep->x78 == 0) {
                u8 *camera = animSlotIndices.x30;
                f32 distance = K(0x2187B8);
                gTargetEffectState = 0;
                levelTarget.xC = zero;
                levelTarget.x10 = zero;
                levelTarget.x14 = zero;
                *(f32 *)(camera + 0x410) = zero;
                *(f32 *)(animSlotIndices.x30 + 0x3D8) = distance;
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x11, 0xA, 0, 2);
                D_800458B0 = 0;
                D_80044E90 = 0;
                levelTarget.x10 *= K(0x2187BC);
            }
        }
    }
    if (gInputPressed & 0x80) queueEffectRequest(&levelTarget, &animSlotIndices, 0x28, 0xA, 0, 2);
}

