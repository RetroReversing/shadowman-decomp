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

void func_8023EA30(void *, void *, s32, void *);

void func_8023EB4C(Dest8023EB4C *arg0, Obj8023EB4C *obj)
{
    Mtx8023EB4C *mtx = obj->mtx;
    Model8023EB4C *model = obj->model;
    Elem8023EB4C *dst = arg0->dst;
    s32 i;
    Row8023EB4C *row = model->rows;

    for (i = 0; i < obj->numRows; i++, mtx++, row++) {
        Child8023EB4C *child;
        s32 j;
        s32 n;

        func_8023EA30(&dst[row->vtx], mtx, row->unk4, &obj->src[row->vtx]);
        child = &model->children[row->first];
        n = row->count;
        for (j = 0; j < n; j++) {
            u8 *matrix = child[j].mtx;
            func_8023EA30(&dst[((s16 *)matrix)[-2]], matrix, ((s16 *)matrix)[-3], &obj->src[((s16 *)matrix)[-2]]);
        }
    }
}
