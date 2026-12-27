extern char *gEffectFreeList;
int allocZeroedBlock(int, int, int);
void memsetBytes(int, int, int);
/* Takes an effect object from the free list (or allocates a new 0x8C-byte block) and clears it. */ char *allocEffectObject(void) {
    char *obj = gEffectFreeList;
    if (obj != 0) {
        gEffectFreeList = *(char **)(obj + 0x88);
    } else {
        obj = (char *)allocZeroedBlock(0x8C, 2, 0);
    }
    memsetBytes((int)obj, 0, 0x8C);
    return obj;
}
