typedef struct { s16 unk0[2]; s16 unk4; s16 count; s16 vtx; u16 first; } Row8023EB4C;
typedef struct { s16 unk0[3]; s16 unk6; s16 vtx; s16 unkA; u8 mtx[0x30]; } Child8023EB4C;
typedef struct { s32 unk0[2]; Row8023EB4C *rows; Child8023EB4C *children; } Model8023EB4C;
typedef struct { u8 b[0x40]; } Mtx8023EB4C;
typedef struct { u8 b[8]; } Elem8023EB4C;
typedef struct {
    char pad0[0x3E];
    s16 numRows;
    Mtx8023EB4C *mtx;
    s32 unk44;
    Model8023EB4C *model;
    Elem8023EB4C *src;
} Obj8023EB4C;
typedef struct { char pad0[0x28]; Elem8023EB4C *dst; } Dest8023EB4C;

void transformSkinVertices(s8 *, f32 *, s16, s8 *);

/* Skins one model: transforms each row's vertices by the row's matrix, then each child piece's vertices by the child's own matrix. */
void skinModelVertices(Dest8023EB4C *dest, Obj8023EB4C *obj)
{
    Mtx8023EB4C *mtx = obj->mtx;
    Model8023EB4C *model = obj->model;
    Elem8023EB4C *dst = dest->dst;
    s32 i;
    Row8023EB4C *row = model->rows;

    for (i = 0; i < obj->numRows; i++, mtx++, row++) {
        Child8023EB4C *child;
        s32 j;
        s32 n;
        transformSkinVertices((s8 *)&dst[row->vtx], (f32 *)mtx, row->unk4, (s8 *)&obj->src[row->vtx]);
        j = 0;
        child = &model->children[row->first];
        if (j < row->count) {
            n = row->count;
            do {
                f32 *m;
                s32 n2 = child->unk6;
                s32 v = child->vtx;
                m = (f32 *)child->mtx;
                transformSkinVertices((s8 *)&dst[v], m, n2, (s8 *)&obj->src[v]);
                j++;
                child++;
            } while (j < n);
        }
    }
}
