extern u32 osMemSize;
s32 reserveHeapRange(s32, s32, s32);
s32 func_8022D48C(void);

/* Reserves heap ranges in every 1 MB segment of RAM, skipping the segment that holds keepAddr (or none when keepAddr is 0); stops at the first failed reservation. */
void reserveSegmentsExcept(s32 length, u32 keepAddr) {
    s32 seg;
    s32 segBase;
    s32 keepSeg;
    s32 lastSeg;

    lastSeg = osMemSize >> 20;
    if (keepAddr != 0) {
        keepSeg = (keepAddr >> 20) & 0x7FF;
    } else {
        keepSeg = -2;
    }
    for (seg = 0; seg <= lastSeg; seg++) {
        if (seg == keepSeg) {
            continue;
        }
        segBase = (seg << 20) + 0x80000000;
        if (seg != 0 && (seg - 1) != keepSeg) {
            if (reserveHeapRange(segBase - length + 0xFFFF0000, length, 0) != 0) {
                return;
            }
        }
        if (seg < lastSeg) {
            if (reserveHeapRange(segBase | 0x10000, length, 0) != 0) {
                return;
            }
        }
    }
}
