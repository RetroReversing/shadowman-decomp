typedef struct { char pad0[0x38]; unsigned char f38; char pad39[0xB]; int f44; int f48; char pad4c[0x44]; short f90; } S;
extern S *gPlayerActor;
void pushPlayerContext(void);
void popPlayerContext(void);
/* Resets the player actor's state inside a push/pop player context: clears the flag at 0x90, sets the 0x22088 and 0x10 flag bits, and sets 0x90 to the state byte when it is 1. */ void resetPlayerActorState(void) {
    S *player;
    unsigned char state;
    pushPlayerContext();
    player = gPlayerActor;
    player->f90 = 0;
    player->f44 |= 0x22088;
    player->f48 |= 0x10;
    state = player->f38;
    if (state == 1) {
        player->f90 = state;
    }
    popPlayerContext();
}
