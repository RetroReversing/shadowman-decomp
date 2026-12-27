typedef struct { char pad[0x64]; s32 blockA; char pad2[0x18]; s32 blockB; char pad3[4]; s32 entityObj; } EffectObj;
typedef struct { char pad[8]; EffectObj *obj; char pad2[8]; } EffectRequestSlot;
s32 freeSlotById(s32);
s32 releaseEntityObject(s32);
extern EffectRequestSlot effectRequestSlots[];

/* Releases the effect object held for this request's type. Returns the next request record. */
void *releaseEffectRequest(char *request)
{
    s32 type = *(s32 *)(request + 4);
    if (type == 3 || type == 5 || type == 0xF || type == 0x13 || type == 0x12 || type == 0xD) {
        EffectRequestSlot *base = effectRequestSlots;
        EffectRequestSlot *slot = &base[type];
        if (slot->obj != 0) {
            base += 5;
            if (type == 5) {
                freeSlotById(base->obj->blockA);
                freeSlotById(base->obj->blockB);
                base->obj->blockA = 0;
                base->obj->blockB = 0;
            }
            releaseEntityObject(slot->obj->entityObj);
            slot->obj = 0;
        }
    }
    return request + 8;
}
