typedef struct {
    s16 unk0;
    u8 pad2[2];
    f32 x, y, z;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F;
    f32 oldX, oldY, oldZ;
    void *owner;
    s32 unk30;
    u8 pad34[0x14];
    f32 unk48;
    u8 pad4C[0x10];
} FragPart;

typedef struct {
    u8 pad0[0x24];
    f32 x, y, z;
    u8 pad30[0x3C];
    FragPart **slot;
    u8 pad70;
    s8 team;
} FragObject;

typedef struct {
    u8 pad0[8];
    FragObject *obj;
} FragSource;

typedef struct {
    u8 pad0[0x10];
    FragPart *fragPool;
} SkinState;

extern s32 activeTeam;
extern SkinState *activeSkin;
extern s32 gLightStamp;
extern FragPart *gFragPool;
s32 findFreeFragSlot();
s32 gameFlagIsSet(s32);

/* While game flag 0xA7 is set and the object belongs to the active team, keeps a fragment from the pool attached to the object and places it at the object's position. */
void spawnObjectFragment(FragSource *source) {
    FragObject *obj;
    FragPart **slot;
    FragPart *frag;
    s32 idx;
    f32 startValue;

    if (gameFlagIsSet(0xA7) != 0) {
        obj = source->obj;
        slot = obj->slot;
        if (obj->team == activeTeam) {
            if (gFragPool == activeSkin->fragPool) {
                frag = *slot;
                if (frag == NULL || frag->owner != source) {
                    idx = findFreeFragSlot();
                    if (idx == -1) {
                        return;
                    }
                    startValue = *(f32 *)0x202D70;
                    frag = &gFragPool[idx];
                    *slot = frag;
                    frag->owner = source;
                    frag->unk48 = frag->unk18 = startValue;
                    frag->oldX = frag->x;
                    frag->oldY = frag->y;
                    frag->oldZ = frag->z;
                    frag->x = obj->x;
                    frag->y = obj->y - *(f32 *)0x202D74;
                    frag->z = obj->z;
                    frag->unk14 = *(f32 *)0x202D78;
                    frag->unk10 = *(f32 *)0x202D7C;
                    frag->unk0 = 6;
                    frag->unk1C = 0x78;
                    frag->unk1D = 0xC4;
                    frag->unk1E = 0xFF;
                }
                frag->unk30 = gLightStamp + 1;
            }
        }
    }
}
