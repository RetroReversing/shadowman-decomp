typedef struct E { s32 a; s16 b; s16 pad; s32 c; } E;
s32 lookupEntryWord();

/* Walks the table until an entry with a == 0, and stores lookupEntryWord(a, b) in each entry's c field. */
void resolveEntryTable(E *e) {
    while (e->a != 0) {
        e->c = lookupEntryWord(e->a, e->b);
        e++;
    }
}
