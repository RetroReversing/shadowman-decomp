void stopSoundHandle(s8);
void moveNodeToListHead(void *node, void **bucket);
extern s32 gPointBuckets;

/* Stops an active positional sound node, clears its active bit and returns it to its point bucket unless the bucket is 0x7F (none). */
void stopPositionalSound(s32 node) {
    s32 *fields = (s32 *)(node + 8);
    s32 flags;

    if (fields[1] & 0x800000) {
        stopSoundHandle(((s8 *)fields)[4]);
        flags = fields[1] & 0xFF7FFFFF;
        fields[1] = flags;
        if ((flags & 0x7F0000) != 0x7F0000) {
            moveNodeToListHead((void *)node, (void **)*(s32 *)(gPointBuckets + (((s32)(flags << 9) >> 25) * 4)));
        }
    }
}
