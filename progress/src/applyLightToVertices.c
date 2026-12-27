typedef struct {
    u8 pad0[3];
    u8 saved;
    union {
        s32 word;
        u8 c[4];
    } color;
} Vtx_80236B64;

typedef struct {
    f32 weight;
    Vtx_80236B64 *vtx;
} Entry_80236B64;

typedef struct {
    u16 pad0;
    u16 count;
    u8 pad4[0x14];
    f32 scale;
    u8 r, g, b;
    u8 pad1F[0x15];
    Entry_80236B64 *entries;
} Light_80236B64;

typedef struct {
    Vtx_80236B64 *vtx;
    s32 color;
} Save_80236B64;

extern Save_80236B64 gSavedVtxColors[];
extern u32 gSavedVtxColorCount;

/* Adds a light's color to each vertex it reaches, weighted by the entry weight; the first time a vertex is touched its original color is saved. */
void applyLightToVertices(Light_80236B64 *light) {
    Entry_80236B64 *entry;
    s32 remaining;
    f32 weight;
    s32 r, g, b;

    entry = light->entries;
    remaining = light->count;
    if (entry != 0 && remaining != 0) {
        for (remaining--; remaining != -1; remaining--) {
            weight = entry->weight * light->scale;
            r = weight * light->r;
            g = weight * light->g;
            b = weight * light->b;
            if (gSavedVtxColorCount >= 4000) {
                break;
            }
            if (entry->vtx->saved == 0) {
                gSavedVtxColors[gSavedVtxColorCount].vtx = entry->vtx;
                gSavedVtxColors[gSavedVtxColorCount].color = entry->vtx->color.word;
                gSavedVtxColorCount++;
                entry->vtx->saved = 1;
            }
            r += entry->vtx->color.c[0];
            g += entry->vtx->color.c[1];
            b += entry->vtx->color.c[2];
            if (r < 0) {
                r = 0;
            } else if (r > 0xFF) {
                r = 0xFF;
            }
            if (g < 0) {
                g = 0;
            } else if (g > 0xFF) {
                g = 0xFF;
            }
            if (b < 0) {
                b = 0;
            } else if (b > 0xFF) {
                b = 0xFF;
            }
            entry->vtx->color.c[0] = r;
            entry->vtx->color.c[1] = g;
            entry->vtx->color.c[2] = b;
            entry++;
        }
    }
}
