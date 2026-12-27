s32 isStepCandidateValid(void *, s32, s32);        /* extern */
extern void *gObjectList;
extern s32 pendingLevel;

/* Walks gObjectList: each object's update callback runs, then its step callback for active objects that pass the state or step-candidate test. Both are skipped while a level change is pending. */
void runObjectCallbacks(void) {
    s32 *pending;
    s32 (*updateFn)(void *);
    s16 state;
    void *type;
    void *stepFn;
    void *next;
    void *obj;

    obj = gObjectList;
    if (obj != NULL) {
        do {
            type = (*(void **)((char *)(obj) + 8));
            updateFn = (*(s32 (**)(void *))((char *)(type) + 0x10));
            next = (*(void **)((char *)(obj) + 0));
            pending = &pendingLevel;
            if ((updateFn != NULL) && ((*(const u8 *)((char *)(pending) + 0xB)) == 0)) {
                updateFn(obj);
            }
            if (((*(s32 (**)(void *))((char *)(type) + 0x14)) != NULL) && ((*(const f32 *)((char *)(obj) + 0x30)) != 0.0f) && ((state = (*(const s16 *)((char *)(obj) + 0x52)), (state == 0x1E)) || (state == 0x20) || ((s32)state == 0x23) || (isStepCandidateValid(obj + 0x54, 0x42C80000, 7) != 0)) && ((*(const u8 *)((char *)(pending) + 0x20)) == 0)) {
                (*(s32 (**)(void *))((char *)(type) + 0x14))(obj);
            }
            obj = next;
        } while (obj != NULL);
    }
}
