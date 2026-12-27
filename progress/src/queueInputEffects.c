/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char slotObjects[];
extern int D_80075580;
s32 queueEffectRequest();
s32 updateEffectFloorHeight();
s32 updateEffectAnchorMotion(f32);
s32 queueAnchorEffects();
s32 func_802CD63C();
s32 queueEffectRequest(void *, char *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern char slotObjects[];
extern char animSlotIndices[];
extern char levelTarget[];

/* Updates the effect anchor, then queues an effect request for each input that was pressed or held this frame. */ /* Per-frame: queues effect requests for the current button presses and held input flags, then updates aim, anchor and surface-contact effect state. */ /* Updates the effect anchor, then queues an effect request for each input that was pressed or held this frame. */ void queueInputEffects(void) {
    void *targetPtr;
    void *effectCtl;
    f32 anchorSpeed;
    queueAnchorEffects();
    effectCtl = slotObjects;
    if (M2C_FIELD(effectCtl, s32 *, 8) != 0) {
        if (M2C_FIELD(effectCtl, s32 *, 0x18) != 0) {
            anchorSpeed = *(f32 *)0x2187F0;
        } else {
            anchorSpeed = *(f32 *)0x2187F4;
        }
    } else if (M2C_FIELD(effectCtl, s32 *, 0x18) != 0) {
        anchorSpeed = *(f32 *)0x2187F4;
    } else {
        anchorSpeed = *(f32 *)0x2187F8;
    }
    updateEffectAnchorMotion(anchorSpeed);
    targetPtr = levelTarget;
    M2C_FIELD(targetPtr, s32 *, 0x18) = 0;
    updateEffectFloorHeight();
    if (gInputFlags & 1) {
        queueEffectRequest(targetPtr, animSlotIndices, 0x24, 0xA, 0x50, 2);
        return;
    } else if (gInputFlags & 2) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x25, 0xA, 0x50, 2);
        return;
    }
    if ((gInputFlags & 4)) {
        if ((gInputFlags & 0x20)) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x26, 0xA, 0x50, 2);
        }
    }
    if (gInputFlags & 0x800000) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x26, 0xA, 0x50, 2);
    }
    if ((gInputFlags & 8)) {
        if ((gInputFlags & 0x20)) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x27, 0xA, 0x50, 2);
        }
    }
    if (gInputFlags & 0x01000000) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x27, 0xA, 0x50, 2);
    }
    if (gInputPressed & 0x80) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x28, 0xA, 0, 2);
    }
}
