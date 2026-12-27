void resetActorControlFlags(void);

/* Unless the actor's flag word at +0x48 has bit 0x100 set, sets two control-flag bits at +0x44; otherwise resets its control flags. */ void refreshActorControlFlags(int *actor) {
    if (!(actor[0x12] & 0x100)) {
        actor[0x11] |= 0x10000000;
        actor[0x11] |= 0x10000;
    } else {
        resetActorControlFlags();
    }
}
