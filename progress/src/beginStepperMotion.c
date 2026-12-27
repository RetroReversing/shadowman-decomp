typedef struct { char pad[0x64]; struct { char p[0xC]; s16 a, b, c; } *p64; char pad2[0x88-0x68]; s32 f88; } B4;
typedef struct { char pad[0x9A]; s16 f9a; } B0;
extern struct { char pad[0x10C]; void *f10c; s32 f110; } effectRequestSlots;
extern char *gPlayerActor;
extern B0 *gStepperActor;
extern B4 *gStepperMotion;
extern s32 D_8007B0B8;
s32 gameFlagIsSet();
void pushPlayerContext();
void popPlayerContext();
void moveNodeToGroup();

/* Starts a stepper motion: saves the motion as the stepper's current one and clears the player's stepper speed; when game flags 0x6E and 0x8A are set, zeros the motion's values and moves its node to group 8. */ void beginStepperMotion(void *motion) {
    s32 playerSlot;
    pushPlayerContext();
    effectRequestSlots.f10c = motion;
    gStepperMotion = motion;
    playerSlot = *(s32 *)(gPlayerActor + 0x10C);
    gStepperActor = (B0 *)gPlayerActor;
    effectRequestSlots.f110 = playerSlot;
    ((B0 *)gPlayerActor)->f9a = 0;
    if (gameFlagIsSet(0x6E, playerSlot) != 0 && gameFlagIsSet(0x8A) != 0) {
        gStepperMotion->p64->a = 0;
        gStepperMotion->p64->b = 0;
        gStepperMotion->p64->c = 0;
        moveNodeToGroup(gStepperMotion->f88, 8);
        gStepperActor->f9a = 2;
    }
    D_8007B0B8 = 0;
    popPlayerContext();
}
