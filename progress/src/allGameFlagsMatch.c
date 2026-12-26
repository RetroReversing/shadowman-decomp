int gameFlagIsSet(int);
int allGameFlagsMatch(int *arg0) {
    int *p;
    if (*arg0 == 0) goto decomp_shared_return;
    p = arg0;
    do {
        int v = *p;
        if (v > 0) {
            if (gameFlagIsSet(v) == 0) return 0;
        } else {
            if (gameFlagIsSet(~v) != 0) return 0;
        }
        p++;
    } while (*p != 0);
    decomp_shared_return:
return 1;
}
