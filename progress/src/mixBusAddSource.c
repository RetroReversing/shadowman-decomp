/* identical to synAddSource (matched), with its names changed by decompdecomp */
typedef struct { char p[0x14]; int n; int max; int **s; } M;
/* Adds a source to a mix bus's source list when op is 2; other ops are ignored. Always returns 0. */ int mixBusAddSource(void *bus, int op, void *source) {
    M *busState = (M *)bus;
    int **sources = busState->s;
    switch (op) {
    case 2:
        sources[busState->n++] = (int *)source;
        break;
    default:
        break;
    }
    return 0;
}
