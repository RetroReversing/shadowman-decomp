s32 randomInt();
void setPlayerState();
extern void *gPlayerMotion;
extern void *gPlayerActor;

typedef struct {
    unsigned char pad_0[146];
    unsigned short subState;
    unsigned char pad_94[14];
    short stateTimer;
    unsigned char pad_A4[16];
    float field_B4;
    unsigned char pad_B8[4];
    float field_BC;
    unsigned char pad_C0[4];
    float stateTimerReset;
    float field_C8;
    float field_CC;
} PlayerRec;

#define PLAYER ((PlayerRec *)gPlayerActor)

/* Counts the player's state timer down. When it reaches zero, switches the player to state arg0 and rerolls its random blend values. */
void updatePlayerStateTimer(s32 arg0)
{
    f32 motionValue;
    f32 playerValue;

    if (PLAYER->stateTimer <= 0)
    {
        PLAYER->stateTimer = (s16) PLAYER->stateTimerReset;
        PLAYER->field_BC = *(f32 *)0x2154FC;
        if ((randomInt() & 0x3F) >= 0x20)
        {
            PLAYER->field_BC = *(f32 *)0x215500;
        }
        PLAYER->field_CC = *(f32 *)0x215504;
        motionValue = *(f32 *)((u8 *)gPlayerMotion + 0x28);
        playerValue = PLAYER->field_B4;
        if (((playerValue < motionValue) || ((u32)(PLAYER->subState - 1) < 2U)) && ((playerValue - *(f32 *)0x215508) < motionValue))
        {
            PLAYER->field_CC = *(f32 *)0x21550C;
        }
        if (PLAYER->subState != 0)
        {
            PLAYER->field_C8 = *(f32 *)0x215510;
            if ((randomInt() & 0x3F) >= 0x20)
            {
                PLAYER->field_C8 = *(f32 *)0x215514;
            }
        }
    }
    else if (--PLAYER->stateTimer == 0)
    {
        setPlayerState(arg0 & 0xFF);
    }
}
