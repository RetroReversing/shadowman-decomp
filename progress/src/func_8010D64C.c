extern s32 pathNodes;
extern u8 *gPlayerMotion;
s16 findVisiblePathNode(void *a, s32 b, s16 c);

void func_8010D64C(s32 arg0, s32 arg1, s16 arg2) {
    s16 idx;
    u8 *base;
    u8 *entry;
    f32 k;

    idx = findVisiblePathNode(gPlayerMotion + 0x24, arg1, arg2);
    if (idx != -1) {
        k = *(f32 *)0x10203C;
        entry = (u8 *)pathNodes + idx * 0x34;
        base = gPlayerMotion;
        *(f32 *)(base + 0x24) = *(f32 *)(entry + 4);
        *(f32 *)(base + 0x28) = *(f32 *)(entry + 8) + k;
        *(f32 *)(base + 0x2C) = *(f32 *)(entry + 0xC);
    }
}
