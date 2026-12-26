s32 updateActiveZoneIds(void);
s32 func_80266BA4(s32, s32, s32);
extern s32 activeTeam;
extern s32 *gPointListD;
extern s32 **gPointBuckets;
extern s32 **gPointGroupTable;
extern s32 activeZoneIds[];

void func_80266C04(s32 arg0, s32 arg1) {
    s32 i;

    updateActiveZoneIds();
    if (arg0 & 1) {
        func_80266BA4(*gPointGroupTable[activeTeam], arg0, arg1);
        for (i = 0; activeZoneIds[i] != -1; i++) {
            func_80266BA4(*gPointGroupTable[activeZoneIds[i]], arg0, arg1);
        }
    }
    arg0 &= ~1;
    if (arg0 != 0) {
        func_80266BA4(*gPointBuckets[activeTeam], arg0, arg1);
        for (i = 0; activeZoneIds[i] != -1; i++) {
            func_80266BA4(*gPointBuckets[activeZoneIds[i]], arg0, arg1);
        }
        func_80266BA4(*gPointListD, arg0, arg1);
    }
}
