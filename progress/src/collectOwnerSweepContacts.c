void gatherSweepContacts(s32, s32, void *);
extern s32 D_8002D320;
extern s32 sweepNormalY;
extern s32 D_8005EA58;
extern s32 gSweepContacts;
extern s32 gSweepContactCount;

/* Gathers sweep contacts for owner when it is enabled (flags bit 0) and not skipped (bit 0x200, unless D_8002D320 is 0), then ends the contact list with a -1 sentinel. The first argument is unused. */
void collectOwnerSweepContacts(int unused, void *owner) {
    u16 flags;
    s32 *contacts;

    flags = *(u16 *)((s8 *)owner + 0x7E);
    if ((flags & 1) && (!(flags & 0x200) || (D_8002D320 == 0))) {
        gatherSweepContacts(D_8005EA58, *(s32 *)((s8 *)&sweepNormalY + 4), owner);
        contacts = &gSweepContacts;
        contacts[gSweepContactCount * 3] = -1;
    }
}
