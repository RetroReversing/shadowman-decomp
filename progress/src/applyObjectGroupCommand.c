typedef struct { char pad0[0x14]; s16 id; char pad16[2]; s32 kind; } Sub;
typedef struct { char pad0[0x71]; u8 b71; char pad72[0x88-0x72]; Sub *sub; } Obj;
typedef struct { s32 a; s32 b; Obj *obj; char pad[8]; } Ent;
extern Ent effectRequestSlots[];
extern char levelTarget[];
s32 moveNodeToPointBucket();
s32 moveNodeToGroup();

/* Applies one object-group command record: stores its group byte, moves the object's node to the group when needed, and returns the next record. */
void *applyObjectGroupCommand(char *cmd) {
    Ent *slots = effectRequestSlots;
    Obj *obj = slots[*(s32 *)(cmd + 4)].obj;
    obj->b71 = cmd[0xB];
    if (obj->sub != NULL) {
        if ((char *)obj != levelTarget && obj->sub->kind == 1) {
            moveNodeToGroup(obj->sub, *(s32 *)(cmd + 8));
        }
        if (obj->sub->kind == 2 && obj->sub->id == 0x20B) {
            moveNodeToPointBucket(obj->sub, *(s32 *)(cmd + 8));
        }
    }
    return cmd + 0xC;
}
