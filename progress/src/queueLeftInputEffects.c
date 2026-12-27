extern s32 gInputPressed;
extern s32 gPointBuckets;
extern s32 D_80045678;
extern s32 D_8004567C;
extern s32 activeModelSlot;
extern struct { s32 a; f32 b; f32 c; } D_80045680;
extern s16 D_8007551A;
extern void *gSlotState;
extern char animSlotIndices[];
extern char levelTarget[];
extern char D_2C1034[];
extern s32 gLevelTargetReady;
extern u8 objectUpdatesPaused;
s32 queueEffectRequest();
s32 forEachFlaggedNode();

/* Left-direction input: while the effect state is not already on anim 0x82, a press queues the left-input effect for levelTarget. The 0x82 entry is the special case, the other two pick by the current slot's flags. */
void queueLeftInputEffects(void) {
    char *holder;

    if ((gInputPressed & 0x200) && (objectUpdatesPaused == 0) && (*(s16 *)((holder = animSlotIndices) + 4) != 0x82)) {
        D_80045678 = 0;
        if (gLevelTargetReady == 0) {
            D_8004567C = 0x1F7;
            D_80045680.a = 0;
            D_80045680.b = *(f32 *)0x218864;
            D_80045680.c = *(f32 *)0x218868;
            forEachFlaggedNode(((struct { s32 m; } *)((s32 **)gPointBuckets)[activeModelSlot])->m, 2, D_2C1034);
        }
        if (D_80045678 != 0) {
            queueEffectRequest(levelTarget, holder, 0x82, 0xA, 0x28, 2);
            *(s16 *)(holder + 2) = -1;
            *(s16 *)((u8 *)gSlotState + 0x16) = 1;
            return;
        }
        if (*(u16 *)(*(u32 *)(holder + 0x30) + (*(s16 *)(holder + 4) * 0x38) + 4) & 4) {
            queueEffectRequest(levelTarget, holder, 0xC5, 0xA, 0x14, 1);
        } else {
            queueEffectRequest(levelTarget, holder, 0x103, 0xA, 0x1E, 1);
        }
    }
}
