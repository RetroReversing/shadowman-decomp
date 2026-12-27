typedef struct { f32 x, y, z; } Vec5290;
typedef struct {
    u8 pad0[0xC];
    Vec5290 vel;
    u8 pad18[4];
    f32 angle;
    u8 pad20[2];
    s16 unk22;
    u8 pad24[0x2C];
} Obj5290;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
} State5290;
extern State5290 slotObjects;
extern f32 gRotationMatrix[];
extern s32 gInputFlags;
extern Obj5290 animSlotIndices;
extern Obj5290 levelTarget;
void setYRotationMatrix(f32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateSlotPlacements(s32);
s32 anyContactBelowFloor(void);

static inline void rotate5290(Vec5290 *v, f32 *m, Vec5290 *dst) {
    Vec5290 out;
    out.x = v->x * m[0] + v->y * m[1] + v->z * m[2];
    out.y = v->x * m[3] + v->y * m[4] + v->z * m[5];
    out.z = v->x * m[6] + v->y * m[7] + v->z * m[8];
    *dst = out;
}

/* Launches the level target upward (a stronger launch when the player's input or state asks for it), queues its burst effect, and sets its state. */ void launchLevelTarget(void) {
    Vec5290 v;
    if (slotObjects.unk8 != 0 || slotObjects.unk18 != 0 || (gInputFlags & 0x80)) {
        v.x = 0.0f;
        v.y = *(f32 *)0x218488;
        v.z = *(f32 *)0x21848C;
        setYRotationMatrix(levelTarget.angle);
        rotate5290(&v, gRotationMatrix, &levelTarget.vel);
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
        updateSlotPlacements(1);
        animSlotIndices.unk22 = 0x40;
    } else if (anyContactBelowFloor() != 0) {
        v.x = 0.0f;
        v.y = *(f32 *)0x218490;
        v.z = *(f32 *)0x218494;
        setYRotationMatrix(levelTarget.angle);
        rotate5290(&v, gRotationMatrix, &levelTarget.vel);
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x14, 2);
        updateSlotPlacements(1);
    }
}
