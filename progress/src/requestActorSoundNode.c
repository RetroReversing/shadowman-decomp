typedef struct Actor {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[0x14];
    s8 unk55;
} Actor;

typedef struct SndNode {
    Actor *owner;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s8 unk14;
    u8 unk15;
    s8 unk16;
    s8 unk17;
    s8 unk18;
    s8 unk19;
    u8 pad1A[2];
    f32 unk1C;
    s32 unk20;
    f32 *unk24;
    struct SndNode *next;
    struct SndNode *prev;
} SndNode;

void *allocZeroed(s32, s32, s32);
SndNode *allocEffectNode();
void freeEffectNode(SndNode *, s32);
s32 lookupKeyedValue(u8, s32);
s32 func_802BA180(s8);
extern s32 D_8007AFAC;
extern s32 gEffectPool;
extern SndNode *gEffectListHead;
extern s32 gEffectNodeCount;

/* Adds a sound node for an actor, or updates the existing node for it, for a request type; returns 1 when the request was accepted. */ s32 requestActorSoundNode(u32 requestType, Actor *soundActor, s32 requestArg) {
    SndNode *cursor;
    SndNode *next;
    SndNode *existing;
    SndNode *node;
    u8 hasExisting;
    u8 result;
    s32 slotIdx;
    f32 *buffer;
    f32 radius;

    result = hasExisting = 0;
    cursor = gEffectListHead;
    existing = node = NULL;
    while (cursor != NULL) {
        next = cursor->next;
        if (cursor->owner == soundActor) {
            hasExisting = 1;
            existing = cursor;
        }
        cursor = next;
    }
    if (hasExisting == 1) {
        if (existing == NULL) {
            return 1;
        }
        node = existing;
    } else {
        switch (requestType) {
        case 1:
            if (gEffectPool == 0) {
                return 0;
            }
            node = allocEffectNode();
            radius = 200.0f;
            node->unk16 = 0;
            node->unk18 = 0;
            node->unk17 = 0;
            node->unk14 = requestType;
            node->unk19 = 0;
            slotIdx = D_8007AFAC;
            node->owner = soundActor;
            node->unk08 = requestArg;
            node->unk20 = 0;
            node->unk1C = radius;
            node->unk04 = slotIdx;
            slotIdx = func_802BA180(soundActor->unk55);
            if (slotIdx != -1) {
                slotIdx = lookupKeyedValue(soundActor->unk40, slotIdx);
                if (slotIdx != -1) {
                    node->unk0C = slotIdx;
                }
            }
            node->next = gEffectListHead;
            if (gEffectListHead != NULL) {
                gEffectListHead->prev = node;
            }
node->prev = NULL; gEffectListHead = node; gEffectNodeCount++; result = 1;
            break;
        case 6:
        case 7:
        case 8:
            if (gEffectPool == 0) {
                return 0;
            }
            node = allocEffectNode();
            node->unk17 = 1;
            node->owner = soundActor;
            node->unk08 = requestArg;
            node->unk20 = 0;
            node->unk16 = 0;
            node->unk18 = 0;
            node->unk14 = 0;
            node->unk15 = 0;
            node->unk19 = 0;
            node->unk1C = 200.0f;
            if (requestType == 6) {
                node->unk10 = 1;
            } else if (requestType == 7) {
                node->unk10 = 2;
            } else {
                node->unk10 = 3;
            }
            buffer = allocZeroed(8, 2, 0);
            node->unk24 = buffer;
            if (buffer != NULL) {
                radius = 50.0f;
                buffer[0] = radius;
                buffer[1] = radius;
                node->unk16 = 1;
            }
            node->unk04 = D_8007AFAC;
            node->next = gEffectListHead;
            if (gEffectListHead != NULL) {
                gEffectListHead->prev = node;
            }
node->prev = NULL; gEffectListHead = node; gEffectNodeCount++; result = 1;
            break;
        default:
            result = 0;
            break;
        }
    }
check:
    if (hasExisting == 1) {
        switch (requestType) {
        case 2:
            if (node->unk15 == 0) {
                result = 1;
                node->unk15 = 1;
            }
            break;
        case 1:
            node->unk1C = 200.0f;
            slotIdx = func_802BA180(soundActor->unk55);
            if (slotIdx != -1) {
                slotIdx = lookupKeyedValue(soundActor->unk40, slotIdx);
                if (slotIdx != -1) {
                    node->unk0C = slotIdx;
                }
            }
            node->unk14 = 1;
            result = 1;
            break;
        case 4:
            freeEffectNode(node, 1);
            result = 1;
            break;
        }
    }
    return result;
}
