typedef struct { char pad[4]; int a; int b; char pad2[0x59]; char c; } S;
int pfsSelectBank(void *);
int contRamWrite(int, int, int, int, int);

/* Writes eight consecutive controller-pak blocks, starting at block page * 8, with value; marks the bank busy during the writes and clears it after. */ /* Writes eight consecutive controller-pak blocks starting at firstBlock with value, marking the bank busy while the writes run and clearing it after. */ void writePfsBlockRun(S *pfs, int page, int value, char busy) {
    int i;
    pfs->c = busy;
    if (pfsSelectBank(pfs) == 0) {
        i = 0;
        page = page * 8;
        do {
            if (contRamWrite(pfs->a, pfs->b, (page + i) & 0xFFFF, value, 0) != 0) break;
            i++;
        } while (i < 8);
        pfs->c = 0;
        pfsSelectBank(pfs);
    }
}
