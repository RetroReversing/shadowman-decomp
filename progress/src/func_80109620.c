void stopSoundHandle(s8);
void func_802393D4(s32, s32);
extern s32 gPointBuckets;

void func_80109620(s32 arg0) {
    s32 *p = (s32 *)(arg0 + 8);
    s32 v;

    if (p[1] & 0x800000) {
        stopSoundHandle(((s8 *)p)[4]);
        v = p[1] & 0xFF7FFFFF;
        p[1] = v;
        if ((v & 0x7F0000) != 0x7F0000) {
            func_802393D4(arg0, *(s32 *)(gPointBuckets + (((s32)(v << 9) >> 25) * 4)));
        }
    }
}
