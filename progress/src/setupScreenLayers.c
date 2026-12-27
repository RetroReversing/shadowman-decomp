typedef struct { f32 x, y, z; u8 pad[0xC]; f32 len; } LayerVector;
extern u8 D_80030C60[];
extern LayerVector layerVectors[];
extern u8 orbitCamera[], D_80074F70[], D_80075078[], D_800751C8[], D_800752D8[], D_800753E8[];
extern s32 activeCameraMode;
extern u16 gfxClipWidth, gfxClipHeight;
extern f32 D_8002C0F4;
void resolveEntryTable(void *);
void layoutScreenRect(void *, f32, f32, f32, f32, f32, f32);
#define DRAW(p) layoutScreenRect(p, zero, zero, gfxClipWidth, gfxClipHeight, D_8002C0F4, layerExtra)

/* Lays out the full-screen HUD layers, then caches the length of each of the 9 layer vectors. */
void setupScreenLayers(void) {
    f32 zero;
    f32 layerExtra;
    s32 i;

    resolveEntryTable(D_80030C60);
    zero = 0.0f;
    layoutScreenRect(D_80074F70, zero, zero, gfxClipWidth, gfxClipHeight, D_8002C0F4,
                     layerExtra = *(const f32 *)0x20DD30);
    DRAW(D_800752D8);
    DRAW(D_800751C8);
    DRAW(D_800753E8);
    DRAW(D_80075078);
    DRAW(orbitCamera);
    activeCameraMode = 0;
    for (i = 0; i < 9; i++) {
        layerVectors[i].len = __builtin_sqrtf(layerVectors[i].x * layerVectors[i].x + layerVectors[i].y * layerVectors[i].y + layerVectors[i].z * layerVectors[i].z) + *(f32 *)0x20DD34;
    }
}
