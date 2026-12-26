extern char *gPlayerActor;
int func_80275244(void) {
    if (*(int *)(gPlayerActor + 0x10) != 0 && *(unsigned char *)(gPlayerActor + 0x3C) == 3) return 1;
    return 0;
}
