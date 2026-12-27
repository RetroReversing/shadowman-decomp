typedef struct { char pad[0x1C]; float f1C; } T;
typedef struct { char pad[0x2C]; unsigned short f2C; } S;
extern S *gPlayerActor;
extern T *gPlayerMotion;
extern void setPlayerState(unsigned char);
extern void addPlayerHeading(float);
extern float angleDistance(float, float);
/* Turns the player toward its motion heading: when within the angle threshold it sets nextState and returns 1, otherwise it steps the heading and returns 0. */ int finishPlayerTurn(int nextState) {
    float actorHeading = (float)gPlayerActor->f2C;
    if (angleDistance(gPlayerMotion->f1C, actorHeading) < *(float *)0x21475C) {
        setPlayerState(nextState);
        return 1;
    }
    addPlayerHeading(*(float *)0x214760);
    return 0;
}
