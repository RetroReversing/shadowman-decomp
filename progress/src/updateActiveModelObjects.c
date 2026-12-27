void *findModelBankObject(void *, s32);
extern void *gActiveObject;
extern void *activeModelBank;
extern s32 gSweepMesh;

/* Walks the active model bank list and, for each entry, looks up its model object by id, making the last one found the active object and copying its +0x64 field to gSweepMesh. */ void updateActiveModelObjects(void) {
    s32 *link;
    s32 *idPtr;
    void *object;
    s32 meshValue;
    s32 hasNext;

    link = *(s32 **)activeModelBank;
    if (*link != 0) {
        do {
            idPtr = *(s32 **)(*(s32 *)((s8 *)link + 8) + 0x6C);
            object = findModelBankObject(activeModelBank, *idPtr);
            meshValue = *(s32 *)((s8 *)object + 0x64);
            link = *(s32 **)link;
            hasNext = *link;
            gActiveObject = object;
            gSweepMesh = meshValue;
        } while (hasNext != 0);
    }
}
