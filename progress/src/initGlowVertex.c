typedef struct {
    s16 x, y, z;
    s16 flag;
    s16 s, t;
    s8 r, g, b, a;
} Vertex;

/* Fills one N64 display-list vertex: position (x, y, z), texture coordinates s and t scaled
   by the texture's size bytes (texInfo[4] and texInfo[5]) and shifted up by 6, and the RGBA
   colour. The flag is cleared. The unused argument is accepted but ignored. */
void initGlowVertex(void *vtx, f32 x, f32 y, f32 z, s32 unused, f32 s, f32 t, s32 r, s32 g, s32 b, s32 a, u8 *texInfo) {
    Vertex *v = (Vertex *)vtx;
    v->x = (s16)((s32)x);
    v->y = (s16)((s32)y);
    v->z = (s16)((s32)z);
    v->flag = 0;
    v->s = (s16)(((s32)(s * ((f32)(texInfo[4])))) << 6);
    v->t = (s16)(((s32)((t * ((f32)(texInfo[5]))))) << 6);
    v->r = (s8)r;
    v->g = (s8)g;
    v->b = (s8)b;
    v->a = (s8)a;
}
