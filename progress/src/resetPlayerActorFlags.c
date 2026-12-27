/* identical to resetPlayerActorState (matched), with its names changed by decompdecomp */
typedef struct { char pad0[0x38]; unsigned char f38; char pad39[0xB]; int f44; int f48; char pad4c[0x44]; short f90; } S;
extern S *gPlayerActor;
void pushPlayerContext(void);
void popPlayerContext(void);
/* Resets the player actor's status flags and, when its state kind is 1, sets the f90 field to 1; the player context is pushed and popped around the change. */ void resetPlayerActorFlags(void) {
    S *player;
    unsigned char stateKind;
    pushPlayerContext();
    player = gPlayerActor;
    player->f90 = 0;
    player->f44 |= 0x22088;
    player->f48 |= 0x10;
    stateKind = player->f38;
    if (stateKind == 1) {
        player->f90 = stateKind;
    }
    popPlayerContext();
}
