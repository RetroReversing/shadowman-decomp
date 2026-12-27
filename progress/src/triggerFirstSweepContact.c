struct O { char p[0x7E]; u16 f; char q[8]; s32 w; };
struct E { s32 id; struct O *obj; s32 c; };
struct L { char pad[0x1C]; struct E ent[5]; };
extern struct L sweepContacts;
void setSweepContactState(void *);
/* Finds the first live sweep contact whose object has its 0x100 flag set and a nonzero field at 0x88, then sets that object's state and stops. */ void triggerFirstSweepContact(void) {
    s32 contactIndex;
    struct O *contact;
    for (contactIndex = 0; contactIndex < 5; contactIndex++) {
        if (sweepContacts.ent[contactIndex].id == -1) break;
        contact = sweepContacts.ent[contactIndex].obj;
        if (contact != 0 && contact->w != 0 && (contact->f & 0x100)) {
            setSweepContactState(contact);
            break;
        }
    }
}
