typedef struct { char pad[0x71]; s8 k; } E_;
typedef struct { char pad[8]; E_ *e; } O_;
void setGameFlag(s32);
void breakActorIntoFragments(void *);

/* Sets game flag 0x9B or 0x9C for actor kinds 1 and 9, then breaks the actor into fragments. */ void breakActorAndSetKindFlag(O_ *actor) {
    s8 k = actor->e->k;
    if (k == 1) {
        setGameFlag(0x9B);
    } else if (k == 9) {
        setGameFlag(0x9C);
    }
    breakActorIntoFragments(actor);
}
