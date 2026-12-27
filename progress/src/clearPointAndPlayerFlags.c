extern unsigned char gPointResults[];
extern unsigned char gPointDoneFlags[];
extern s32 *gPlayerActor;

/* Marks point index (low byte of arg0) as unresolved: result -1, done flag 0. Then sets bit 0x10 in the player flags word at +0x44 and clears bits 0x80 and 0x02. */
void clearPointAndPlayerFlags(s32 index) {
    s32 idx;
    s32 flags;
    unsigned char *__base_D_8004EC20;

    __base_D_8004EC20 = gPointResults;

    idx = index & 0xFF;
    *(s16 *)(__base_D_8004EC20 + idx * 2) = -1;
    gPointDoneFlags[idx] = 0;
    flags = gPlayerActor[0x44 / 4];
    flags |= 0x10;
    flags &= ~0x80;
    flags &= ~2;
    gPlayerActor[0x44 / 4] = flags;
}
