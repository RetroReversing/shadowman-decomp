extern void *gPlayerActor;
extern char gWeaponTable[];
f32 func_80272214();
f32 playerTurnDelta();
s32 func_802776D8();

s32 func_80274000(f32 arg0, f32 arg1, s32 arg2) {
    f32 temp_fs0;
    f32 temp_fv0;
    u8 *p;
    u8 *temp;

    if (*(s16 *)((char *)gPlayerActor + 0x20) == -1) {
        if (*(u8 *)((char *)gPlayerActor + 0x3C) == 4) {
            temp_fs0 = *(f32 *)0x214144;
            if ((func_80272214(gPlayerActor) == temp_fs0) && (((f32 (*)(f32))func_80272214)(arg1) != temp_fs0)) {
                temp_fv0 = playerTurnDelta();
                if ((*(f32 *)0x214148 < temp_fv0) && (temp_fv0 < *(f32 *)0x21414C)) {
                    *(s32 *)((char *)gPlayerActor + 0x44) |= 0x40;
                    func_802776D8(arg2 & 0xFF);
                    temp = (u8 *)gWeaponTable;
                    p = temp + *(u8 *)((char *)gPlayerActor + 0x40) * 0x6C;
                    *(u8 *)((char *)gPlayerActor + 0x54) = p[0x44];
                    return 1;
                }
            }
        }
        return 0;
    }
    return 0;
}
