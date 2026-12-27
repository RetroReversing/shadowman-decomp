extern void memsetBytes(void *, int, int);
extern void transformPointByMatrix(int, int, void *, void *);
extern void func_802BA2B0(int, int, int);
extern int anchorMatrixIndexA;
extern int anchorMatrixIndexB;

/* For effects of type 1, transforms the origin through the owner's matrix table at the two anchor matrix indices; other effects hand off to func_802BA2B0 (a wrapper for requestActorSoundNode). */ /* For effects of type 1, transforms the origin through the owner's matrix table at the two anchor matrix indices; other effects spawn their sound node through requestActorSoundNode. */ void updateEffectAnchors(void *effect, void *owner) {
    int origin[4];
    int anchorPoint[4];
    int matrixTable;

    if (*(unsigned char *)((char *)effect + 0x16) == 1) {
        memsetBytes(origin, 0, 0xC);
        matrixTable = *(int *)((char *)owner + 0x10C);
        if (matrixTable != 0) {
            transformPointByMatrix(matrixTable, anchorMatrixIndexA, origin, anchorPoint);
            transformPointByMatrix(matrixTable, anchorMatrixIndexB, origin, anchorPoint);
        }
    } else {
        func_802BA2B0(4, *(int *)((char *)effect + 0), *(int *)((char *)effect + 8));
    }
}
