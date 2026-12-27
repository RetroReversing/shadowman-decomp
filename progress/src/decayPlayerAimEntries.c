s32 updateEntryAim(s32, s32, s32, s32 *, s32, s32, f32); /* extern */
extern s32 gPlayerMotion;
extern s32 stepperSoundOrigin;
extern void *gPlayerActor;
extern f32 D_8007B268;
extern f32 D_8007B264;
extern f32 D_8007B26C;

/* Decays aim entries 7, 8 and 9 of the aim object stored in the player actor at +0x10C, using the player's motion points. */
void decayPlayerAimEntries(void) {
    void **actorRef;
    s32 *motionRef;
    actorRef = &gPlayerActor;
    motionRef = &gPlayerMotion;
    updateEntryAim(7, 0, (*(s32 *)((char *)((*actorRef)) + 0x10C)), &stepperSoundOrigin, (*(&gPlayerMotion)) + 0x18, (*motionRef) + 0x24, D_8007B26C);
    updateEntryAim(8, 0, (*(s32 *)((char *)((*actorRef)) + 0x10C)), &stepperSoundOrigin, (*motionRef) + 0x18, (*motionRef) + 0x24, D_8007B264);
    updateEntryAim(9, 0, (*(s32 *)((char *)((*actorRef)) + 0x10C)), &stepperSoundOrigin, (*motionRef) + 0x18, (*motionRef) + 0x24, D_8007B268);
}
