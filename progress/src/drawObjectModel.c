void drawLayeredObject();
void emitObjectDisplayLists();
void emitLayeredObjectGfx();
s32 transformModelVerts();
extern s32 gGlowEffectHandle;
extern u8 *stepHeightState;

typedef struct {
    char pad0[0x32];
    u16 vertCount;
    char pad34[8];
    u32 layerMask;
} ModelRec;
typedef struct {
    char pad0[0x64];
    ModelRec *model;
} DrawObject;

/* Draws an object's model while glow is on. Layered models take their own paths; otherwise the step-height entries are scaled, the vertices are transformed, and the result selects which display list layer to emit. */
void drawObjectModel(DrawObject *obj, s32 layer) {
    ModelRec *model = obj->model;
    s16 i;

    s32 res;
    f32 *entry;

    if (gGlowEffectHandle != 0) {
        if (model->layerMask & 0x7F) {
            emitLayeredObjectGfx(obj, model);
            return;
        }
        if (*(u16 *)((u8 *)model + 0x3C) & 4) {
            drawLayeredObject(obj, layer & 0xFF);
            return;
        }
        for (i = 0; i < 0xC; i++) {
            entry = (f32 *)(stepHeightState + i * 4);
            entry[0xF] = entry[0xF] * *(f32 *)0x200190;
        }
        res = transformModelVerts(model, 0, obj->model->vertCount, layer & 0xFF);
        switch ((u32)res) {
        case 0:
            return;
        case 1:
            layer = 0;
            break;
        case 2:
            layer = 1;
            break;
        }
        emitObjectDisplayLists(obj, layer & 0xFF);
    }
}
