typedef struct { char pad[0x1C]; float heading; } S_PlayerMotion;
typedef struct { char pad[0x2C]; unsigned short targetHeading; } S_PlayerActor;
extern S_PlayerActor *gPlayerActor;
extern S_PlayerMotion *gPlayerMotion;
extern void setPlayerState(unsigned char);
extern void addPlayerHeading(float);
extern float angleDistance(float, float);

/* If the player's heading is within 10 degrees of the target heading, set the player state and return 1. Otherwise turn the heading by 9 degrees and return 0. */
int steerPlayerToStateWhenAligned(unsigned char state) {
    float targetHeading = (float)gPlayerActor->targetHeading;
    if (angleDistance(gPlayerMotion->heading, targetHeading) < *(float *)0x2147E4) {
        setPlayerState(state);
        return 1;
    }
    addPlayerHeading(*(float *)0x2147E8);
    return 0;
}
