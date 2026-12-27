void buildRotationMatrixFromAngles(f32 *, f32 (*)[3]);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
s32 makeDirectionMatrix(void *, f32 (*)[3]);
f32 effectRampScale(void *, f32, f32);
extern s32 D_8002C874;
extern s32 D_8002C884;
typedef struct { f32 x, y, z; } F32x3;
typedef struct {
    u8 pad0[0x2C];
    f32 duration;
    f32 elapsed;
    u8 pad34[0x1D];
    s8 variant;
    u8 pad52[2];
    F32x3 startPos;
    u8 pad60[0x0C];
    F32x3 startDir;
    u8 pad78[0x0C];
    F32x3 endPos;
    F32x3 endDir;
} Arg;
typedef struct {
    u8 displayBuf[0x18];
    F32x3 to;
    F32x3 from;
    f32 scale;
    f32 rotMatrix[3][4];
    s32 effectObj;
    s32 unk78;
    s32 unk7C;
    u8 alpha;
    u8 pad81[0x0F];
    s32 effectHandle;
    u8 pad94[0x0C];
    F32x3 fromTail;
    u8 padAC[0x04];
    F32x3 toTail;
    u8 padBC[0x04];
} Frame;

/* Spawns this frame's beam effect. Variant 0 draws a three-segment streak
 * stepping out from both endpoints; variant 1 draws a pulse whose strength
 * follows elapsed / duration. */
void spawnBeamEffects(void *arg0)
{
    Arg *a = (Arg *) arg0;
    Frame f;
    u32 level;
    u32 stepSize;
    u32 levelBits;
    f32 ratio;
    f32 threshold;
    f32 scale;
    if (a->variant == 0) {
        f.from = a->startPos;
        f.to = a->endPos;
        f.effectObj = effectSampleTexture(0x24, 0);
        f.unk7C = 0;
        f.unk78 = 0;
        f.alpha = 0xFF;
        f.effectHandle = effectGetHandle(D_8002C884);
        f.scale = effectRampScale(a, 1.0f, 0.95f);
        makeDirectionMatrix(&a->startDir, f.rotMatrix);
        if (f.effectHandle != 0) {
            drawEffectObject(f.displayBuf, 2, 6, -1);
            f.fromTail.x = a->startPos.x - (2.0f * a->startDir.x);
            f.fromTail.y = a->startPos.y - (2.0f * a->startDir.y);
            f.fromTail.z = a->startPos.z - (2.0f * a->startDir.z);
            f.toTail.x = a->endPos.x - (2.0f * a->endDir.x);
            level = f.alpha;
            f.toTail.y = a->endPos.y - (2.0f * a->endDir.y);
            stepSize = level / 5;
            f.toTail.z = a->endPos.z - (2.0f * a->endDir.z);
            {
                u8 idx; u8 remaining = level;
                for (idx = 0; idx < 3; idx++) {
                    f.fromTail.x = f.fromTail.x - (2.0f * a->startDir.x);
                    f.fromTail.y = f.fromTail.y - (2.0f * a->startDir.y);
                    f.fromTail.z = f.fromTail.z - (2.0f * a->startDir.z);
                    f.toTail.x = f.toTail.x - (2.0f * a->endDir.x);
                    f.toTail.y = f.toTail.y - (2.0f * a->endDir.y);
                    f.toTail.z = f.toTail.z - (2.0f * a->endDir.z);
                    f.from = f.fromTail;
                    f.to = f.toTail;
                    f.alpha = (u8) (remaining - stepSize);
                    remaining = remaining - stepSize;
                    drawEffectObject(f.displayBuf, 2, 6, -1);
                }
            }
        }
    } else {
        ratio = (a->elapsed / a->duration) * *(f32 *)0x216A84;
        threshold = *(f32 *)0x216A88;
        if (!(threshold <= ratio)) {
            levelBits = (s32) ratio;
        } else {
            levelBits = ((s32) (ratio - threshold)); levelBits = levelBits | 0x80000000;
        }
        level = levelBits & 0xFF;
        if (level != 0) {
            f.from = a->startPos;
            f.to = a->endPos;
            f.effectObj = effectSampleTexture(0x23, 0);
            f.unk7C = 0;
            f.unk78 = 0;
            f.alpha = 0xFF;
            f.effectHandle = effectGetHandle(D_8002C874);
            scale = *(f32 *)0x216A8C;
            f.scale = scale - ((a->elapsed / a->duration) * scale);
            buildRotationMatrixFromAngles(&f.to.x, f.rotMatrix);
            setEntryFillValue(level, level, level, level);
            drawEffectObject(f.displayBuf, 6, 0x46, -1);
            f.to.x = f.to.x + *(f32 *)0x216A90;
            f.to.y = f.to.y + *(f32 *)0x216A90;
            f.to.z = f.to.z + *(f32 *)0x216A90;
            buildRotationMatrixFromAngles(&f.to.x, f.rotMatrix);
            drawEffectObject(f.displayBuf, 6, 0x46, -1);
        }
    }
}
