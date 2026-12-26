extern u32 D_80056998;
extern u32 gPendingGeometryFlags;

void func_80225660(s32 arg0) {
    u32 var_a2;
    u32 temp_v0;
    u32 *temp_a0;

    if (arg0 & 0x12) {
        var_a2 = 0;
        if ((arg0 & 2) && !(gPendingGeometryFlags & 2)) {
            var_a2 = 0x400;
            gPendingGeometryFlags |= 2;
        }
        if ((arg0 & 0x10) && !(gPendingGeometryFlags & 0x10)) {
            var_a2 |= 0x20000;
            gPendingGeometryFlags |= 0x10;
        }
        if (var_a2 != 0) {
            temp_v0 = D_80056998;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            D_80056998 = temp_v0;
            temp_a0[0] = 0xD9FFFFFF;
            temp_a0[1] = var_a2;
        }
    }
}
