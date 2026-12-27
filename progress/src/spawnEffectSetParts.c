s32 randomInt();
s32 updateSlotObject();
s32 setEntryFillValue();
s32 fillEffectEntryValues();
s32 getSlotEffectState();
s32 updateSlotScroll();
s32 effectGetHandle();

typedef struct { u8 type; s32 id; s32 frame; u8 opaque; u8 fixed; u8 alpha; u8 bank; u8 spin; } EffectPart;
typedef struct { u8 count; EffectPart *parts; } EffectEntry;
typedef struct { s32 unk0; EffectEntry *entries; u8 pad8[0x30]; } EffectSet;
typedef struct { u8 pad0[0x28]; u8 *color; u8 pad2C[0xE]; u16 count; u16 flags; } Model;
typedef struct {
    u8 pad0[0x18];
    f32 rx, ry, rz;
    u8 pad24[0xC];
    f32 scale;
    u8 pad34[0x30];
    Model *model;
    u8 pad68[8];
    u8 alpha;
    u8 pad71[0xF];
    s32 tex;
} EffectObj;
typedef struct { u8 pad0[8]; EffectObj *obj; u8 padC[8]; s16 slot; } EffectSpawn;
typedef struct {
    u8 pad0[0x30];
    s32 set[4];
    f32 entry[3];
    f32 scale[2];
    f32 alpha[2];
    s32 scalePart[2];
    s32 alphaPart[2];
} EffectSlots;
typedef struct { s32 pad[2]; s32 tex; s32 padC; } EffectTexRec;
extern EffectSet *effectSetTable[];
extern EffectTexRec effectPartTexTable[];
extern EffectSlots pendingLevel;
Model *effectSampleTexture(s32, f32);

/* Creates the display objects for every part of the effect set playing in the slot
 * of one spawn request, setting each part's texture, model, scale, alpha and spin. */
void spawnEffectSetParts(EffectSpawn *effect) {
    s32 slot = effect->slot;
    EffectSet *set;
    EffectEntry *entry;
    EffectPart *part;
    EffectObj *obj;
    u32 i;
    s32 j;
    u8 *color;

    if (pendingLevel.set[slot] == -1) {
        return;
    }
    set = &effectSetTable[pendingLevel.set[slot]][getSlotEffectState(slot)];
    if (set == NULL) {
        return;
    }
    entry = &set->entries[(u32) pendingLevel.entry[slot]];
    if (entry == NULL) {
        return;
    }
    for (i = 0; i < entry->count; i++) {
        part = &entry->parts[i];
        obj = effect->obj;
        obj->tex = effectGetHandle(effectPartTexTable[part->id].tex);
        obj->model = effectSampleTexture(part->id, part->frame);
        if (obj->tex == 0 || obj->model == NULL) {
            return;
        }
        if (pendingLevel.scalePart[slot] == -1) {
            obj->scale = pendingLevel.scale[slot];
        } else if (pendingLevel.scalePart[slot] >= 0 && i == pendingLevel.scalePart[slot]) {
            obj->scale = pendingLevel.scale[slot];
        } else {
            obj->scale = 1.0f;
        }
        if (pendingLevel.alphaPart[slot] == -1) {
            obj->alpha = (u32) pendingLevel.alpha[slot];
        } else if (pendingLevel.alphaPart[slot] >= 0 && i == pendingLevel.alphaPart[slot]) {
            obj->alpha = (u32) pendingLevel.alpha[slot];
        } else {
            obj->alpha = 0xFF;
        }
        if (part->fixed == 1) {
            obj->alpha = part->alpha;
        }
        if (part->opaque == 1) {
            setEntryFillValue(0xFF, 0xFF, 0xFF, 0xFF);
            fillEffectEntryValues(obj->model);
            obj->model->flags &= ~8;
        } else {
            obj->model->flags |= 8;
        }
        if (obj->alpha != 0xFF) {
            Model *model = obj->model;
            color = model->color;
            for (j = 0; j < model->count; j++) {
                color[7] = obj->alpha;
            }
        }
        if (slot == 1) {
            obj->rx = 180.0f;
            obj->ry = 0.0f;
            obj->rz = 0.0f;
        } else {
            obj->rx = 0.0f;
            obj->ry = 180.0f;
            obj->rz = 0.0f;
        }
        if (part->spin & 1) {
            obj->rx = randomInt() % 360;
        }
        if (part->spin & 2) {
            obj->ry = randomInt() % 360;
        }
        if (part->spin & 4) {
            obj->rz = randomInt() % 360;
        }
        updateSlotScroll(slot, obj, i);
        if (part->type == 3) {
            obj->tex += part->bank * 0x10;
        }
        updateSlotObject(obj, effect->slot);
    }
}
