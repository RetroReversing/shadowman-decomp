typedef struct { s32 a; f32 b; s32 c; } Triple;
extern void *gPlayerMotion;
extern void *gPlayerActor;
extern Triple playerSavedPos;
u16 updatePlayerGroundHeight(void);

typedef struct { unsigned char pad_0[144]; unsigned short field_90; unsigned short field_92; unsigned char pad_94[28]; float field_B0; float field_B4; } __repair_record_D_8007AFF8;

/* Per-frame update of the player's standing state. In state 1 it tracks the ground height and, when the target height is reached, restores the saved motion position; otherwise it saves the current one. */
void updatePlayerStandingState(void) {
    u16 state;

    state = ((__repair_record_D_8007AFF8*)gPlayerActor)->field_90;
    if (state == 1) {
        if (((__repair_record_D_8007AFF8*)gPlayerActor)->field_92 == state) {
            ((__repair_record_D_8007AFF8*)gPlayerActor)->field_92 = 0;
            *(f32 *)((s8 *)gPlayerMotion + 0x28) = ((__repair_record_D_8007AFF8*)gPlayerActor)->field_B4;
        }
        ((__repair_record_D_8007AFF8*)gPlayerActor)->field_B4 = *(f32 *)((s8 *)gPlayerMotion + 0x28);
        updatePlayerGroundHeight();
        if (((__repair_record_D_8007AFF8*)gPlayerActor)->field_B0 == *(f32 *)0x215334) {
            *(Triple *)((s8 *)gPlayerMotion + 0x24) = playerSavedPos;
            ((__repair_record_D_8007AFF8*)gPlayerActor)->field_90 = 0;
            return;
        }
        playerSavedPos = *(Triple *)((s8 *)gPlayerMotion + 0x24);
        *(f32 *)((s8 *)gPlayerMotion + 0x28) = ((__repair_record_D_8007AFF8*)gPlayerActor)->field_B0;
    }
}
