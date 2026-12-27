int gameFlagIsSet(int);
/* Checks a zero-terminated list of game flags: positive entries must be set and negative entries must be clear. Returns 1 if all match. */ int allGameFlagsMatch(int *flagList) {
    int *entry;
    if (*flagList == 0) goto decomp_shared_return;
    entry = flagList;
    do {
        int flag = *entry;
        if (flag > 0) {
            if (gameFlagIsSet(flag) == 0) return 0;
        } else {
            if (gameFlagIsSet(~flag) != 0) return 0;
        }
        entry++;
    } while (*entry != 0);
    decomp_shared_return:
return 1;
}
