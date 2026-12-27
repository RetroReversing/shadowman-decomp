s32 allocZeroedBlock(s32, s32, s32);
s32 getImageBankHandle(s32, s16);
s32 lookupEntryWordForKey(s32, s32);
s32 createMarkedChildNode(s32, s16);
extern s32 gGlowEffectHandle;

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} Row10;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 pad8[2];
    s32 unk10;
} Row14;

typedef struct {
    s32 flags;
    s32 unk4;
    s32 count;
    s32 unkC;
    Row10 *rows;
    s32 pad14[3];
    s32 count2;
    Row14 *rows2;
} Src;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Src *src;
    s16 unk14;
} Inst;

/* Allocates an effect instance from a source definition, resolving row values for the flags the definition sets. */
Inst *createEffectInstance(Src *def)
{
    Inst *instance;
    Row10 *rows;
    Row14 *rows2;
    s32 i;

    instance = (Inst *)allocZeroedBlock(0x18, 2, 0);
    if (def->flags & 2) {
        instance->unkC = def->unkC;
        rows = def->rows;
        for (i = 0; i < def->count; i++) {
            gGlowEffectHandle = rows[i].unkC = getImageBankHandle(rows[i].unk4, rows[i].unkA);
            rows[i].unk0 = createMarkedChildNode(rows[i].unk4, rows[i].unk8);
        }
        instance->unk0 = 0;
        instance->unk4 = 0;
        instance->unk14 = 0;
    }
    if (def->flags & 4) {
        instance->unk8 = 0;
        instance->unk14 = 0;
        rows2 = def->rows2;
        if (rows2 != NULL) {
            for (i = 0; i < def->count2; i++) {
                rows2[i].unk10 = lookupEntryWordForKey(rows2[i].unk0, rows2[i].unk4);
            }
        }
    }
    instance->src = def;
    return instance;
}
