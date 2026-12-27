/* identical to osSpTaskStartGo in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osSpDeviceBusy(void);
void spWriteStatus(u32 value);

/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */
/* Waits for the RSP to be idle, then starts it by writing 0x125 to SP_STATUS. */ void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    spWriteStatus(0x125);
}
