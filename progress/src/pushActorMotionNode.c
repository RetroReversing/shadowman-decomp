/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 memsetBytes(void *, s32, s32);    /* extern */

/* Clears a 0x48-byte node and pushes it onto the front of owner's list at +0x104, storing valuePtr's value in it. */ void pushActorMotionNode(void *owner, void *node, s32 *valuePtr) {
    s32 temp_v0;

    memsetBytes(node, 0, 0x48);
    (*(void **)((char *)(node) + 0)) = (void *) (*(void **)((char *)(owner) + 0x104));
    (*(s32 **)((char *)(node) + 0xC)) = valuePtr;
    temp_v0 = *valuePtr;
    (*(s32 *)((char *)(node) + 8)) = temp_v0;
    (*(s32 *)((char *)(node) + 4)) = temp_v0;
    (*(void **)((char *)(owner) + 0x104)) = node;
}
