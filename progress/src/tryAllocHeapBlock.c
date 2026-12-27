/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 heapAlloc();

/* Allocates size bytes from the heap with heapAlloc (flags 0); returns 0 if size or alignShift is zero. */ /* Allocates a heap block of count * size bytes with heapAlloc; returns 0 if either is zero. */ s32 tryAllocHeapBlock(s32 size, s32 alignShift, s32 reserved) {
    if ((alignShift == 0) || (size == 0)) {
        return 0;
    }
    return heapAlloc(size, alignShift, reserved, 0);
}
