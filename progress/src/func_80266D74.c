void func_80266BA4(s32 a, s32 b, s32 c);
extern s32 activeTeam;
extern s32 **gPointBuckets;
extern s32 **gPointGroupTable;

void func_80266D74(s32 arg0, s32 arg1) {
    if (arg0 & 1) {
        func_80266BA4(*gPointGroupTable[activeTeam], arg0, arg1);
    }
    arg0 &= ~1;
    if (arg0 != 0) {
        func_80266BA4(*gPointBuckets[activeTeam], arg0, arg1);
    }
}
