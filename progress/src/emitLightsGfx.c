typedef struct { u32 w0; u32 w1; } GfxL;
typedef union { struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; s8 dir[3]; char pad3; } l; long long int force[2]; } LightL;
typedef union { struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; } l; long long int force[1]; } AmbientL;
typedef struct { AmbientL a; LightL l[1]; } LightsL;
extern LightsL *activeLights;
extern s32 activeLightCount;

#define LIGHTCMD(pkt, adrs, n) { GfxL *_g = (GfxL *)(pkt); _g->w0 = ((u32)0xDC << 24) | (((16 - 1) / 8) << 19) | (((((n) * 24 + 24) / 8) & 0xFF) << 8) | 10; _g->w1 = (u32)(adrs); }

/* Rotates each active light's direction by the given 3x3 transform and appends the display-list commands that load the ambient and light entries; returns the advanced display-list pointer, or NULL if there are no lights. */ GfxL *emitLightsGfx(GfxL *dl, f32 xform[4][4]) {
    s32 lightIndex;
    f32 dirTmp[3];

    if (activeLights == NULL) {
        return NULL;
    }
    {
        GfxL *_g = (GfxL *)(dl++);
        _g->w0 = 0xDB020000;
        _g->w1 = activeLightCount * 24;
    }
    for (lightIndex = 0; lightIndex < activeLightCount; lightIndex++) {
        dirTmp[0] = activeLights->l[lightIndex].l.dir[0];
        dirTmp[1] = activeLights->l[lightIndex].l.dir[1];
        dirTmp[2] = -activeLights->l[lightIndex].l.dir[2];
        activeLights->l[lightIndex].l.dir[0] = dirTmp[0] * xform[0][0] + dirTmp[1] * xform[0][1] + dirTmp[2] * xform[0][2];
        activeLights->l[lightIndex].l.dir[1] = dirTmp[0] * xform[1][0] + dirTmp[1] * xform[1][1] + dirTmp[2] * xform[1][2];
        activeLights->l[lightIndex].l.dir[2] = dirTmp[0] * xform[2][0] + dirTmp[1] * xform[2][1] + dirTmp[2] * xform[2][2];
        LIGHTCMD(dl++, &activeLights->l[lightIndex], lightIndex + 1);
    }
    LIGHTCMD(dl++, &activeLights->a, lightIndex + 1);
    return dl;
}
