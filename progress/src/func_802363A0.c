void gatherSweepContacts(s32, s32, void *);
extern s32 D_8002D320;
extern s32 sweepNormalY;
extern s32 D_8005EA58;
extern s32 gSweepContacts;
extern s32 gSweepContactCount;

void func_802363A0(int __reuse_arg0, void *arg1) {
    u16 temp_v1;
    s32 *p;

    temp_v1 = *(u16 *)((s8 *)arg1 + 0x7E);
    if ((temp_v1 & 1) && (!(temp_v1 & 0x200) || (D_8002D320 == 0))) {
        gatherSweepContacts(D_8005EA58, *(s32 *)((s8 *)&sweepNormalY + 4), arg1);
        p = &gSweepContacts;
        p[gSweepContactCount * 3] = -1;
    }
}
