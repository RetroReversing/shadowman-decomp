extern struct { char pad[0xA]; s16 value; } slotRecords[];
extern char slotActiveFlags[];

/* Startup: clears the active flag and the record value for both slots (0 and 1). */
void clearStartupSlotState(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        slotActiveFlags[i] = 0;
        slotRecords[i].value = 0;
    }
}
