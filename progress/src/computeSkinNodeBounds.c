typedef struct { u16 first; u16 count; u16 min; u16 range; s16 total; u8 padA[0x1E]; } Node28;
typedef struct { u8 n; u8 pad1[5]; u16 idx; u8 pad8[10]; } Ent12;
typedef struct { u16 v; u16 pad[2]; } Ent6;
typedef struct { s16 pad0; s16 left; s16 right; u8 pad6[0x1C]; } Tree22;
typedef struct { u8 pad0[4]; Tree22 *trees; Node28 *nodes; } TreeSet;
typedef struct { u8 pad0[0x14]; Ent12 *ents; u8 pad18[8]; Ent6 *verts; } Model;
extern s32 D_8005E9D0;
extern u32 D_8005E9E8;
extern TreeSet *activeSkin;
extern u32 D_8005EA00;
extern s32 D_8005EA04;
extern s32 vertexCount;
extern Model *gSweepMesh;
extern u8 D_8007DB7D;

/* Recursively walks a skin's BSP tree. At each leaf (negative ref) it records the vertex range and triangle count of the leaf's mesh entries, then widens the global sweep bounds. */
void computeSkinNodeBounds(s32 nodeRef)
{
    s16 total = 0;
    if (nodeRef < 0) {
        Node28 *skinNode = &activeSkin->nodes[~nodeRef];
        Ent12 *ent;
        u32 minVert, maxVert;
        s32 entIdx, vertIdx;
        if (D_8005EA04 == -1) {
            D_8005EA04 = skinNode->first;
        }
        minVert = 100000;
        entIdx = 0;
        maxVert = 0;
        D_8005E9D0 += skinNode->count;
        ent = &gSweepMesh->ents[skinNode->first];
        for (; entIdx < skinNode->count; ent++, entIdx++) {
            Ent6 *vert = &gSweepMesh->verts[ent->idx];
            for (vertIdx = 0; vertIdx < ent->n; vertIdx++, vert++) {
                if (vert->v < minVert) {
                    minVert = vert->v;
                }
                if (maxVert < vert->v) {
                    maxVert = vert->v;
                }
            }
            total += ent->n;
        }
        skinNode->min = minVert;
        skinNode->range = maxVert - minVert + 1;
        skinNode->total = total;
        if (minVert < D_8005EA00) {
            D_8005EA00 = minVert;
        }
        if (D_8005E9E8 < maxVert) {
            D_8005E9E8 = maxVert;
        }
        if (vertexCount < skinNode->range) {
            if (D_8007DB7D == 0) {
                vertexCount = skinNode->range;
            }
        }
    } else {
        computeSkinNodeBounds(activeSkin->trees[nodeRef].left);
        computeSkinNodeBounds(activeSkin->trees[nodeRef].right);
    }
}
