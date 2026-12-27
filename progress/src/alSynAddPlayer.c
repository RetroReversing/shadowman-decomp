/* identical to alSynAddPlayer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 alSetIntState(s32);

/* Pushes player arg1 onto the front of the list headed at arg0 (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
/* Pushes a player onto the front of a synth's player list with interrupts masked; copies the head's +0x20 word into the player. */ void alSynAddPlayer(void *playerList, void *player) {
    s32 savedIntState;

    savedIntState = alSetIntState(1);
    *(s32 *)((char *)player + 0x10) = (s32) *(s32 *)((char *)playerList + 0x20);
    *(void **)((char *)player + 0) = (void *) *(void **)((char *)playerList + 0);
    *(void **)((char *)playerList + 0) = player;
    alSetIntState(savedIntState);
}
