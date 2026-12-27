extern unsigned short slotBlobIds[];
extern char spiritEmitterActive[];
void clearSlotBlobsAndSpiritEmitters(void) { slotBlobIds[1] = 0xFFFF; slotBlobIds[0] = 0xFFFF; spiritEmitterActive[0] = 0; spiritEmitterActive[1] = 0; }
