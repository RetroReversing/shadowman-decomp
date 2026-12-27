typedef struct { char p[0x14]; int n; int max; int **s; } M;
/* Adds a source to the synth's source list when op is 2; other ops are ignored. Always returns 0. */ int synAddSource(void *synth, int op, void *source) {
    M *synState = (M *)synth;
    int **sources = synState->s;
    switch (op) {
    case 2:
        sources[synState->n++] = (int *)source;
        break;
    default:
        break;
    }
    return 0;
}
