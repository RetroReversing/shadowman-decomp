s32 findZoneAtPoint(f32, f32, s32);
s32 playTableSound(void *, s32);
void updateEffectAnchor(void *arg0);
s32 func_802A8518(void *);

/* Updates the effect's anchor, then plays table sound 0x19 if its position (+0x54/+0x58/+0x5C) is in a zone, otherwise sound 0x18. */ void playEffectZoneSound(void *arg0)
{
    updateEffectAnchor(arg0);
    if (findZoneAtPoint(*(f32 *)((char *)arg0 + 0x54), *(f32 *)((char *)arg0 + 0x58), *(s32 *)((char *)arg0 + 0x5C)) == 1) {
        playTableSound(arg0, 0x19);
    } else {
        playTableSound(arg0, 0x18);
    }
}
