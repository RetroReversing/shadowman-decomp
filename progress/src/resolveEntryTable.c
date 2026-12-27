typedef struct E { s32 a; s16 b; s16 pad; s32 c; } E;
s32 lookupEntryWordForKey();

/* Walks the table until an entry with a == 0, and stores lookupEntryWordForKey(a, b) in each entry's c field. */
void resolveEntryTable(E *e) {
    while (e->a != 0) {
        e->c = lookupEntryWordForKey(e->a, e->b);
        e++;
    }
}
