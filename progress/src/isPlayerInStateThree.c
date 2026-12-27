extern char *gPlayerActor;

/* Returns 1 when the player actor has an attached object and its state byte is 3, else 0. */
int isPlayerInStateThree(void) {
    if (*(int *)(gPlayerActor + 0x10) != 0 && *(unsigned char *)(gPlayerActor + 0x3C) == 3) return 1;
    return 0;
}
