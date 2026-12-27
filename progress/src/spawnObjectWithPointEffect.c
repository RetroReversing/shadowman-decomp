extern int queuePointEffect(int, int, int);
extern void *spawnObjectFromDef(void *, void *, int, int, int, void *);
extern char gEffectObjectDef;
extern u8 D_8006A840;

/* Spawns the effect object (type 0x111) at the owner's position using
 * gEffectObjectDef, queues a point effect on it and marks the owner's flags 0x1000.
 * Returns 1 when the object was spawned, 0 otherwise. */
int spawnObjectWithPointEffect(void *owner) {
    void *obj = spawnObjectFromDef((char *)owner + 0x24, (char *)owner + 0x18, 0x111, 0, 0, &gEffectObjectDef);
    if (obj != NULL) {
        queuePointEffect(*(int *)((char *)obj + 8) + 0x24, 0x7F, 0x194);
        D_8006A840 = 0xCD;
        *(u16 *)((char *)owner + 0x7E) |= 0x1000;
        return 1;
    }
    return 0;
}
