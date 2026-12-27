/* Resets an actor's control flags: at +0x44 clears bits 28 and 16, sets bits 27 and 1 and clears bit 4; at +0x48 clears bit 7 and sets bit 8. */
void resetActorControlFlags(s32 *actor)
{
    u32 flags = actor[0x44 / 4];
    flags &= 0xEFFFFFFF;
    flags &= 0xFFFEFFFF;
    actor[0x44 / 4] = flags;
    actor[0x48 / 4] = (actor[0x48 / 4] & ~0x80) | 0x100;
    actor[0x44 / 4] = ((actor[0x44 / 4] | 2) & ~0x10) | 0x08000000;
}
