void collectFragLightsForObject(void *);
void buildObjectLights(void);
void func_80239864(void *, void *);
void buildRotationMatrix(void *, void *);
void transformDirByMatrix(f32, f32, f32, void *, void *);
extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern s32 D_8002D330;
extern u8 gTargetLightColor;
extern u8 D_80069730;
extern s32 D_80069848;
extern f32 D_80069878;
extern f32 D_8006987C;
extern s32 D_80069880;
extern f32 D_8006988C;
extern f32 D_80069890;
extern f32 D_80069894;
extern f32 D_80069898;
extern s32 fragLightCount;
extern s32 levelTarget;

/* Sets up lighting for an object: builds its light direction from its rotation (or the level target's fixed frame), picks the target light color when the object has the lit flag, sets the ambient color, and collects fragment lights when flagged. */ void setupObjectLighting(u8 *obj) {
    if ((*(s32 *)(*(u8 **)(obj + 0x64) + 0x3C) & 0x7F) == 1) {
        buildObjectLights();
        return;
    }
    if (obj != (u8 *)&levelTarget) {
        buildRotationMatrix(obj + 0x18, &D_80069848);
    } else {
        func_80239864(&D_8002D330, &D_80069848);
    }
    transformDirByMatrix(-D_8002D2C8, -D_8002D2CC, -D_8002D2D0, &D_80069880, &D_80069848);
    if (*(u16 *)(obj + 0x7E) & 8) {
        u8 *targetColor = &gTargetLightColor;
        D_80069898 = targetColor[0];
        D_80069894 = targetColor[1];
        D_80069890 = targetColor[2];
    } else {
        D_80069898 = 0.0f;
        D_80069894 = 0.0f;
        D_80069890 = 0.0f;
    }
    fragLightCount = 0;
    {
        u8 *ambientColor = &D_80069730;
        u8 ambientBlue;
        s32 needFragLights;
        D_8006988C = ambientColor[0];
        D_8006987C = ambientColor[1];
        ambientBlue = ambientColor[2];
        needFragLights = *(u16 *)(obj + 0x7E) & 4;
        D_80069878 = ambientBlue;
        if (needFragLights) {
            collectFragLightsForObject(obj);
        }
    }
}
