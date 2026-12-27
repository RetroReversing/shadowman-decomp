typedef struct { u8 pad[0x36]; u16 flags; s16 v38; } S;
typedef struct { u8 pad[0xC]; u16 timer; u8 pad2[1]; u8 b; } T;
typedef struct { u8 pad[2]; u8 b2; u8 pad2[7]; u8 bA; u8 pad3[0x81]; u8 b8C; u8 pad4[3]; s32 w90; } U;
extern s32 D_800590B0;
extern u16 D_8007DB74;
extern T D_8007DB68;
extern U pendingLevel;
extern void setTextWindowHoldFlags(void);
extern f32 getHudFadeScale(S *, s32);

/* Runs the level timer each frame. The timer counts down unless the actor's flag or D_800590B0 stops it; at zero it requests a level change. Otherwise it stores the scaled elapsed time in the timer byte. */
void updateLevelTimer(S *actor) {
    f32 elapsed;
    if (!(actor->flags & 0x100) && D_800590B0 == 0) {
        if ((s16)--D_8007DB68.timer <= 0) {
            setTextWindowHoldFlags();
            pendingLevel.w90 = 1;
            pendingLevel.b8C = 5;
            pendingLevel.b2 = 1;
            pendingLevel.bA = 1;
        }
    } else {
        D_8007DB74 = 0x708;
    }
    elapsed = getHudFadeScale(actor, actor->v38) * *(f32 *)0x2D70D8;
    {
        T *timerState = &D_8007DB68;
        f32 limit = *(f32 *)0x2D70DC;
        u32 encoded;
        if (!(limit <= elapsed)) {
            encoded = (s32)elapsed;
        } else {
            encoded = (s32)(elapsed - limit) | 0x80000000;
        }
        timerState->b = encoded;
    }
}
