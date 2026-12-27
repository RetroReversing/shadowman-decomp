typedef struct Glow {
    s16 type;
    s16 pad02;
    f32 x, y, z;
    f32 radius;
    f32 radiusSq;
    f32 unk18;
    u8 r, g, b, pad1F;
    f32 unk20, unk24, unk28;
    s32 pad2C;
    s32 frame;
    u8 pad34[0x28];
} Glow;
typedef struct ObjA {
    struct ObjA *next;
    u8 pad04[0x14];
    Glow *glow;
    u8 pad1C[0x1C];
    f32 radius;
    u8 pad3C[0xC];
    u8 r, g, b, pad4B[5];
    u8 flags;
    u8 pad51[3];
    f32 x, y, z;
} ObjA;
typedef struct ObjB {
    f32 x, y, z;
    u8 pad0C[0x30];
    struct ObjB *next;
    u8 pad40[0x20];
    f32 radius;
    Glow *glow;
    u8 r, g, b, pad6B[7];
    u8 flags;
} ObjB;
s32 findFreeFragSlot(void);
extern s32 gLightStamp;
extern Glow *gFragPool;
extern ObjB *activeParticleList;
extern ObjA *gObjectList;

/* Updates the glow fragment for every flagged object (flag 1 in list A, flag 4 in list B), allocating a fragment from the pool the first time an object needs one. */
void updateGlowFragments(void) {
    ObjA *objA;
    ObjA *nextObjA;
    ObjB *objB;
    ObjB *nextObjB;
    Glow *glow;
    s32 slot;
  

    gLightStamp++;
    objA = gObjectList;
    if (objA != NULL) {
        do {
            nextObjA = objA->next;
            if (objA->flags & 1) {
                glow = objA->glow;
                if (glow == NULL) {
                    slot = findFreeFragSlot();
                    if (slot == -1) {
                        return;
                    }
                    glow = &gFragPool[slot];
                    objA->glow = glow;
                    glow->unk20 = 1000000.0f;
                    glow->unk24 = 1000000.0f;
                    glow->unk28 = 1000000.0f;
                }
                glow->frame = gLightStamp;
                glow->type = 6;
                glow->unk18 = 1.0f;
                glow->x = objA->x;
                glow->y = objA->y;
                glow->z = objA->z;
                {
                    f32 radius = objA->radius;
                    glow->radius = radius;
                    glow->radiusSq = radius * radius;
                }
                glow->r = objA->r;
                glow->g = objA->g;
                glow->b = objA->b;
            }
            objA = nextObjA;
        } while (objA != NULL);
    }
    objB = activeParticleList;
    if (objB != NULL) {
        do {
            nextObjB = objB->next;
            if (objB->flags & 4) {
                glow = objB->glow;
                if (glow == NULL) {
                    slot = findFreeFragSlot();
                    if (slot == -1) {
                        return;
                    }
                    glow = &gFragPool[slot];
                    objB->glow = glow;
                    glow->unk20 = 1000000.0f;
                    glow->unk24 = 1000000.0f;
                    glow->unk28 = 1000000.0f;
                }
                glow->frame = gLightStamp;
                glow->type = 6;
                glow->unk18 = 1.0f;
                glow->x = objB->x;
                glow->y = objB->y;
                glow->z = objB->z;
                {
                    f32 radius = objB->radius;
                    glow->radius = radius;
                    glow->radiusSq = radius * radius;
                }
                glow->r = objB->r;
                glow->g = objB->g;
                glow->b = objB->b;
            }
            objB = nextObjB;
        } while (objB != NULL);
    }
}
