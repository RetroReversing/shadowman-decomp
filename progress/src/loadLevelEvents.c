typedef struct { int a; int b; int c; char pad[0x50]; } Ent;
extern char D_002462B0[];
extern int gLoadedEventCount;
extern Ent gEventRecordPool[];
void spawnListEntryFromObject(Ent *);
void func_80236594(int, int, char *);

/* Loads a level's event data, then runs spawnListEntryFromObject on each event record added by the load and clears its trailing field. */ int loadLevelEvents(int levelId, short fileIndex) {
    int firstNew = gLoadedEventCount;
    int i;
    Ent *p;
    func_80236594(levelId, fileIndex, D_002462B0);
    i = firstNew;
    if (i < gLoadedEventCount) {
        Ent *b = gEventRecordPool; p = &b[i];
        do {
            spawnListEntryFromObject(p);
            p->c = 0;
            p++;
            i++;
        } while (i < gLoadedEventCount);
    }
    return 1;
}
