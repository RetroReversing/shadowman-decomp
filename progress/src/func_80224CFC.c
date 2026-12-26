typedef struct { s16 x, y, z; } SVtx;
typedef struct { f32 x, y, z; s32 flags; } XVtx;
typedef struct { u16 v; s16 s, t; } Corner;
typedef struct { u8 count; u8 flags; u8 pad2[4]; u16 first; u8 pad8[10]; } Face;
typedef struct { u8 pad0[0x20]; Corner *corners; } XModel;
extern SVtx *D_800619D4;
extern XVtx *regionClipFlags;

static inline s32 facing(XModel *model, Face *face)
{
    Corner *c = &model->corners[face->first];
s32 i0, i1, i2;
i0 = c->v; c++; i1 = c->v; c++; i2 = c->v;
f32 x0 = D_800619D4[i0].x;
f32 x1 = D_800619D4[i1].x;
f32 x2 = D_800619D4[i2].x;
f32 y0 = D_800619D4[i0].y;
f32 y1 = D_800619D4[i1].y;
f32 y2 = D_800619D4[i2].y;
return ((f32)x1 - (f32)x0) * ((f32)y2 - (f32)y1) - ((f32)x2 - (f32)x1) * ((f32)y1 - (f32)y0) >= 0.0f;
}
static inline s32 outside(XModel *model, Face *face)
{
    Corner *c = &model->corners[face->first];
    s32 mask = 0xFF;
    s32 i;
    for (i = 0; i < face->count; i++, c++) mask &= regionClipFlags[c->v].flags;
    return mask;
}
s32 func_80224CFC(XModel *model, Face *face, s32 count, s32 mode, u8 clip)
{
    s32 sum = 0;
    if (mode & 1) {
        if (clip) {
            if (count != 0) do {
                if (!(face->flags & 4)) {
                    if (facing(model, face)) *(u16 *)face &= 0xFF7F;
                    else if (outside(model, face)) *(u16 *)face &= 0xFF7F;
                    else { sum += face->count; *(u16 *)face |= 0x80; }
                }
                count--; face++;
            } while (count != 0);
        } else {
            if (count != 0) do {
                if (!(face->flags & 4)) {
                    if (facing(model, face)) *(u16 *)face &= 0xFF7F;
                    else { sum += face->count; *(u16 *)face |= 0x80; }
                }
                count--; face++;
            } while (count != 0);
        }
    } else if (clip) {
        if (count != 0) do {
            if (!(face->flags & 4)) {
                if (outside(model, face)) *(u16 *)face &= 0xFF7F;
                else { sum += face->count; *(u16 *)face |= 0x80; }
            }
            count--; face++;
        } while (count != 0);
    } else {
        if (count != 0) do {
            count--;
            sum += face->count;
            *(u16 *)face |= 0x80;
            face++;
        } while (count != 0);
    }
    return sum;
}
