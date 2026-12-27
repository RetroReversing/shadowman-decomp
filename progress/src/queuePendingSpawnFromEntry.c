extern u8 pendingSpawn[2];
extern char D_21A15C[];
/* Copies byte 3 and byte 7 of the 20-byte spawn entry at entryIndex into pendingSpawn[0] and pendingSpawn[1]. */ void queuePendingSpawnFromEntry(s32 entryIndex)
{
  char *table = D_21A15C;
  char *entry = table + (entryIndex * 0x14);
  u8 firstByte = entry[3];
  entry = (char *)(u32)entry[7];
  pendingSpawn[0] = firstByte;
 do { pendingSpawn[1] = (u8)(u32)entry; } while (0);
}
