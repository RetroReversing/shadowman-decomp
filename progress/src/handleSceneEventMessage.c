typedef struct { s32 unk00; s32 eventId; void *payload; } EventMsgRec;
typedef struct { s32 state; u8 pad[0x10]; u8 flag; } PointRecState;
typedef struct { u8 pad[0x6C]; PointRecState *entry; } PointRecOwner;
typedef struct { u8 pad[8]; PointRecOwner *owner; } PointRecNode;
extern struct { u8 pad[0x20]; s32 key; } *gPointBuckets;
extern PointRecNode *findNodeByKeyAndId(s32, s32, s32);
extern void setGameFlag(s32);
extern void func_8026E9C4(PointRecOwner *, s32);

/* Sets the message's game flag; for event 0x8A it marks the matching point node's entry as flagged with state 6 and runs its update. Returns the payload. */
void *handleSceneEventMessage(EventMsgRec *message) {
    PointRecNode *found;
    PointRecOwner *owner;
    PointRecState *state;

    setGameFlag(message->eventId);
    if (message->eventId == 0x8A) {
        found = findNodeByKeyAndId(gPointBuckets->key, 2, 0xF7);
        if (found != NULL) {
            owner = found->owner;
            state = owner->entry;
            state->flag = 1;
            state->state = 6;
            func_8026E9C4(owner, 1);
        }
    }
    return &message->payload;
}
