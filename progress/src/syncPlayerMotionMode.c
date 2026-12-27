typedef struct { char pad40[0x40]; unsigned char unk_40; char pad41[0x15]; signed char motionMode; char pad57[0x59]; float unk_B0; } PlayerActor;
typedef struct { char pad[0x10]; int unk_10; } PlayerMotion;
extern PlayerActor *gPlayerActor;
extern PlayerMotion *gPlayerMotion;
extern void func_802BA2B0(int, PlayerActor *, PlayerMotion *);

/* Per-frame player motion check. In motion mode 2 it resets the motion timer and
 * sets the player's float at 0xB0 to a fixed value; then it refreshes the motion
 * unless the actor's flag byte is 0x38. */
void syncPlayerMotionMode(void) {
    switch (gPlayerActor->motionMode) {
    case -1:
    case 0:
    case 1:
        break;
    case 2:
        gPlayerMotion->unk_10 = 0;
        gPlayerActor->unk_B0 = *(float *)0x214150;
        break;
    }
    if (gPlayerActor->unk_40 != 0x38) {
        func_802BA2B0(1, gPlayerActor, gPlayerMotion);
    }
}
