#define FLD(p, o) (*(f32 *)((u8 *)(p) + (o)))

typedef struct {
    u8 pad00[4];
    s16 mode;
    u8 pad06[0x3E];
    u8 *obj;
} S_D_80075518;

extern s32 gInputFlags;
extern f32 gLevelTargetMoveScale;
extern f32 D_8002D414;
extern f32 gMotionStep;
extern S_D_80075518 animSlotIndices;
extern s32 levelTarget;
void func_802C392C(void);

/* Moves the effect anchor with the input: holding the first direction pushes the target and eases the effect toward its set points, the other direction does the same the other way, and with no direction the effect eases back to rest. */
void updateEffectAnchorMotion(f32 frameTime) {
    f32 blend, goal;
    s32 inputFlags;
    u8 *target;

    func_802C392C();
    inputFlags = gInputFlags;
    if (inputFlags & 0x20) {
        return;
    }
    if (inputFlags & 4) {
        target = (u8 *)&levelTarget;
        FLD(target, 0x1C) -= ((2.0f * gMotionStep) * frameTime) * gLevelTargetMoveScale;
        if (animSlotIndices.mode == 4) {
            blend = *(f32 *)0x2183EC;
            FLD(animSlotIndices.obj, 0x1C) += (*(f32 *)0x2183E8 - FLD(animSlotIndices.obj, 0x1C)) * blend;
            goal = *(f32 *)0x2183F0;
            FLD(animSlotIndices.obj, 0xA8) += (goal - FLD(animSlotIndices.obj, 0xA8)) * blend;
            FLD(animSlotIndices.obj, 0x78) += (goal - FLD(animSlotIndices.obj, 0x78)) * blend;
            goal -= FLD(animSlotIndices.obj, 0x48);
            goal *= blend;
            FLD(animSlotIndices.obj, 0x48) += goal;
            FLD(animSlotIndices.obj, 0x108) += (*(f32 *)0x2183F4 - FLD(animSlotIndices.obj, 0x108)) * blend;
        }
    } else if (inputFlags & 8) {
        target = (u8 *)&levelTarget;
        FLD(target, 0x1C) += ((2.0f * gMotionStep) * frameTime) * D_8002D414;
        if (animSlotIndices.mode == 4) {
            blend = *(f32 *)0x2183FC;
            FLD(animSlotIndices.obj, 0x1C) += (*(f32 *)0x2183F8 - FLD(animSlotIndices.obj, 0x1C)) * blend;
            goal = *(f32 *)0x218400;
            FLD(animSlotIndices.obj, 0xA8) += (goal - FLD(animSlotIndices.obj, 0xA8)) * blend;
            FLD(animSlotIndices.obj, 0x78) += (goal - FLD(animSlotIndices.obj, 0x78)) * blend;
            goal -= FLD(animSlotIndices.obj, 0x48);
            goal *= blend;
            FLD(animSlotIndices.obj, 0x48) += goal;
            FLD(animSlotIndices.obj, 0x108) += (*(f32 *)0x218404 - FLD(animSlotIndices.obj, 0x108)) * blend;
        }
    } else {
        goal = *(f32 *)0x218408;
        FLD(animSlotIndices.obj, 0x1C) += (-FLD(animSlotIndices.obj, 0x1C)) * goal;
        FLD(animSlotIndices.obj, 0xA8) += (-FLD(animSlotIndices.obj, 0xA8)) * goal;
        FLD(animSlotIndices.obj, 0x78) += (-FLD(animSlotIndices.obj, 0x78)) * goal;
        FLD(animSlotIndices.obj, 0x48) += (-FLD(animSlotIndices.obj, 0x48)) * goal;
        FLD(animSlotIndices.obj, 0x108) += (-FLD(animSlotIndices.obj, 0x108)) * goal;
    }
}
