extern u32 D_800569A4;
extern u32 gPendingGeometryFlags;

void func_80225A50(s32 arg0) {
    u32 var_a2;
    u32 temp_v0;
    u32 *temp_a0;

    if (arg0 & 0x24) {
        var_a2 = 0;
        if ((arg0 & 4) && (gPendingGeometryFlags & 4)) {
            var_a2 = 0x400;
            gPendingGeometryFlags &= ~4;
        }
        if ((arg0 & 0x20) && (gPendingGeometryFlags & 0x20)) {
            var_a2 |= 0x20000;
            gPendingGeometryFlags &= ~0x20;
        }
        if (var_a2 != 0) {
            temp_v0 = D_800569A4;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            D_800569A4 = temp_v0;
            temp_a0[0] = (~var_a2 & 0xFFFFFF) | 0xD9000000;
            temp_a0[1] = 0;
        }
    }
}
