typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x24]; Vec pos; } Src;
typedef struct {
    u8 pad0[0x10]; Src *unk10; u8 pad14[0x24]; f32 unk38; u8 pad3C[0xC]; u8 unk48; u8 unk49; u8 unk4A; u8 pad4B[3];
    s16 unk4E; u8 unk50; u8 pad51[3]; Vec unk54; Vec unk60;
} Part;
extern u32 gActiveEffectCount;
Part *spawnEffectNode(s32, Vec *, s32, s32, s32, s32);

/* Spawns an effect node, up to a limit of five at once; if a source object is given the node follows it, otherwise it starts at an offset from the node's position. */ Part *spawnTrackedEffect(s32 effectType, Vec *offset, Src *source, s32 arg3, s32 arg4) {
    Part *node;
    u8 oldFlags;

    if (gActiveEffectCount >= 5) {
        return NULL;
    }
    node = spawnEffectNode(effectType, offset, arg3, arg4, 0, 0);
    if (node != NULL) {
        node->unk4E = 0;
        node->unk10 = source;
        if (source != NULL) {
            node->unk60 = source->pos;
        } else {
            node->unk60 = node->unk54;
            node->unk60.x += offset->x * *(f32 *)0x2164E0;
            node->unk60.y += offset->y * *(f32 *)0x2164E0;
            node->unk60.z += offset->z * *(f32 *)0x2164E0;
        }
        oldFlags = node->unk50;
        node->unk38 = *(f32 *)0x2164E4;
        node->unk48 = 0xFF;
        node->unk49 = 0xFF;
        node->unk4A = 0xFF;
        node->unk50 = oldFlags | 1;
        gActiveEffectCount++;
    }
    return node;
}
