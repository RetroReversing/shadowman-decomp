extern struct { s32 a; f32 b; f32 c; } D_80045680;
extern short animSlotIndices;
extern int D_80075548;
s32 queueEffectRequest();
s32 forEachFlaggedNode();
extern char D_2C1034[];
extern s32 gInputPressed;
extern s32 gPointBuckets;
extern s32 D_80045678;
extern s32 D_8004567C;
extern s32 activeModelSlot;
extern void *D_80075510;
extern char levelTarget[];
extern s32 gLevelTargetReady;
extern u8 objectUpdatesPaused;

/* On a fresh D-pad right press (game not paused), queues the effect request for the current model slot. Uses effect 0x81 when the state is reset, otherwise picks an effect from the slot's flags. */
void queueDpadRightEffect(void) {
    s32 effectId;
    s32 effectParamA;
    s32 effectParamB;
    char *effectState;

    if ((gInputPressed & 0x100) && (objectUpdatesPaused == 0) && (*(s16 *)((effectState = (char *)&animSlotIndices) + 4) != 0x81)) {
        D_80045678 = 0;
        if (gLevelTargetReady == 0) {
            D_8004567C = 0x1F7;
            D_80045680.a = 0;
            D_80045680.b = *(f32 *)0x21885C;
            D_80045680.c = *(f32 *)0x218860;
            forEachFlaggedNode(((struct { s32 m; } *)((s32 **)gPointBuckets)[activeModelSlot])->m, 2, D_2C1034);
        }
        if (D_80045678 != 0) {
            queueEffectRequest(levelTarget, effectState, 0x81, 0xA, 0x28, 2);
            animSlotIndices = -1;
            *(s16 *)((char *)D_80075510 + 0x16) = 1;
            return;
        }
        if (*(u16 *)((char *)(*(s16 *)(effectState + 4) * 0x38 + *(s32 *)(effectState + 0x30)) + 4) & 4) {
            effectParamA = 0x14;
            effectId = 0xC4;
          queueEffectRequest(levelTarget, effectState, effectId, 0xA, effectParamA, 0);
        } else {
            effectId = 0x102;
            effectParamB = 0x1E;
          queueEffectRequest(levelTarget, effectState, effectId, 0xA, effectParamB, 0);
        }
    }
}
