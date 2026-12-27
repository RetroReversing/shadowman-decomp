typedef struct { char pad[0x50]; unsigned char mode; char pad2; short kind; } ImpactState;
extern ImpactState *gImpactState;
void recordObjImpact(int, int);
void breakActorIntoFragments(void *);
/* Responds to an impact on an actor: if the impact state is set for kind 4 (mode 10) or kind 10, records the impact and breaks the actor into fragments. */
void handleActorImpact(int *actor) {
    ImpactState *impact = gImpactState;
    if (impact != 0) {
        switch (impact->kind) {
        case 4:
            if (impact->mode != 10) return;
        case 10:
            recordObjImpact(actor[2], 0);
            breakActorIntoFragments(actor);
        }
    }
}
