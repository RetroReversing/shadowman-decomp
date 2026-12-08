typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 pos; f32 unk0C; } Vertex;
typedef struct { u16 index; s16 height; s16 unk04; } FaceIndex;
typedef struct {
    u8 pad00[0x18];
    FaceIndex *heights;
    Vertex *vertices;
    FaceIndex *faces;
} Mesh;
typedef struct {
    u8 count, pad01[5];
    u16 firstFace, vertex;
} Region;
typedef struct { u8 pad00[0x14]; s16 type; } ObjectType;
typedef struct {
    u8 pad00[0x28];
    f32 height;
    u8 pad2C[8];
    f32 matrix[3][3];
    u8 pad58[0x30];
    ObjectType *type;
} Object;
typedef struct { Mesh *mesh; Object *object; Region *region; } Entry;
struct S_D_80044EB0 {
    s32 active;
    u8 pad04[0x12];
    s16 loaded;
    u8 pad18[4];
    Entry entries[5];
};
typedef struct {
    s32 active;
    u8 pad04[0x12];
    s16 loaded;
    u8 pad18[0x148];
    s32 otherActive;
    u8 pad164[0x12];
    s16 otherLoaded;
} GroupState;
typedef struct { u8 pad00[4]; u16 flags; u8 pad06[0x32]; } Scene;
typedef struct {
    u8 pad00[4];
    s16 index;
    u8 pad06[0x2A];
    Scene *scenes;
} SceneState;
typedef struct {
    u8 pad00[0xC];
    Vec3 direction;
    u8 pad18[0xC];
    Vec3 pos;
} ViewState;

extern GroupState *D_80045404;
extern S_D_80044EB0 D_80044EB0, D_80045068;
extern SceneState D_80075518;
extern ViewState D_80075568;
extern Vec3 D_8007BDA8, D_8007BE08;
extern Mesh *D_80061A10;
extern f32 D_8005EA30[];
extern s16 D_80075546;
extern u32 D_8002D420;

void func_80234B70(Vec3 *);
f32 func_802BAAF8(Vec3 *, Vec3 *, f32);
void func_802BAC20(f32, f32);

#define F32_AT(addr) (*(const f32 *)(addr))
#define F64_AT(addr) (*(const f64 *)(addr))

static inline void transform(Vec3 *out, const Vec3 *in, f32 matrix[3][3])
{
    out->x = in->x * matrix[0][0] + in->y * matrix[0][1] + in->z * matrix[0][2];
    out->y = in->x * matrix[1][0] + in->y * matrix[1][1] + in->z * matrix[1][2];
    out->z = in->x * matrix[2][0] + in->y * matrix[2][1] + in->z * matrix[2][2];
}

void func_802BAF28(void)
{
    Vec3 pos, end, local, transformed;
    GroupState *state = D_80045404;
    f32 base = F32_AT(0x217F60);
    s32 group;
    f32 first, second;
    f32 movement, direction, limit;

    if (state->loaded == 0 || state->active == 0 ||
        !(D_80075518.scenes[D_80075518.index].flags & 1) ||
        (state->otherLoaded != 0 && state->otherActive != 0)) {
        return;
    }
    group = 0;
    do {
        S_D_80044EB0 *owner = group ? &D_80044EB0 : &D_80045068;
        u8 *cursor = (u8 *)owner;
        s32 i = 0;

        do {
            Mesh *mesh;
            Region *region;
            Vertex *vertex;
            Object *object;
            f64 height;
            FaceIndex *faces, *heights;
            s32 j;
            u8 count;
            f32 top, relative;

            if (owner->loaded == 0 || owner->active == 0) {
                goto next_entry;
            }
            mesh = ((S_D_80044EB0 *)cursor)->entries[0].mesh;
            if (mesh == (Mesh *)-1) {
                break;
            }
            region = ((S_D_80044EB0 *)cursor)->entries[0].region;
            if (region == NULL) {
                break;
            }
            D_80061A10 = mesh;
            vertex = &mesh->vertices[region->vertex];
            if (vertex == NULL) {
                goto next_entry;
            }
            object = ((S_D_80044EB0 *)cursor)->entries[0].object;
            if (object == NULL) {
                goto next_entry;
            }
            if (object->type == NULL) {
                height = vertex->pos.y;
            } else {
                if (object->type->type == 5) {
                    goto next_entry;
                }
                local.x = vertex->pos.x;
                local.y = vertex->pos.y;
                local.z = vertex->pos.z;
                transform(&transformed, &local, ((S_D_80044EB0 *)cursor)->entries[0].object->matrix);
                height = transformed.y;
            }
            j = 1;
            if (!(__builtin_fabs(height) < F64_AT(0x217F68))) {
                goto next_entry;
            }
            faces = &D_80061A10->faces[region->firstFace];
            heights = D_80061A10->heights;
            top = heights[faces->index].height;
            count = region->count;
            if (j < count) {
                faces++;
                do {
                    f32 next = heights[faces->index].height;

                    if (top < next) {
                        top = next;
                    }
                    j++;
                    faces++;
                } while (j < count);
            }
            relative = top - (D_80075568.pos.y - F32_AT(0x217F70));
            object = ((S_D_80044EB0 *)cursor)->entries[0].object;
            if (object->type != NULL) {
                relative += object->height;
            } else {
                relative += D_8005EA30[1];
            }
            if (relative < F32_AT(0x217F74)) {
                second = base * F32_AT(0x217F78);
                first = relative + F32_AT(0x217F7C);
                goto play;
            }
        next_entry:
            i++;
            cursor += sizeof(Entry);
        } while (i < 5);
    } while (++group < 2);

    if (D_8002D420 & 2) {
        return;
    }
    movement = D_8007BDA8.x * D_8007BDA8.x + D_8007BDA8.z * D_8007BDA8.z;
    direction = D_80075568.direction.x * D_80075568.direction.x +
                D_80075568.direction.z * D_80075568.direction.z;
    if (!(direction * F32_AT(0x217F80) < movement || movement < F32_AT(0x217F84))) {
        return;
    }
    limit = F32_AT(0x217F88);
    if ((movement < limit && D_80075546 < 5) || F32_AT(0x217F8C) < direction ||
        limit < D_8007BE08.x * D_8007BE08.x + D_8007BE08.y * D_8007BE08.y +
                D_8007BE08.z * D_8007BE08.z) {
        return;
    }
    pos.x = D_80075568.pos.x;
    pos.z = D_80075568.pos.z;
    pos.y = D_80075568.pos.y - F32_AT(0x217F90);
    end = D_80075568.direction;
    func_80234B70(&end);
    {
        f32 scale = F32_AT(0x217F94);
        f32 distance = F32_AT(0x217F98);

        end.x *= scale;
        end.y *= scale;
        end.z *= scale;
        end.x += pos.x;
        end.y += pos.y;
        end.z += pos.z;
        if (func_802BAAF8(&pos, &end, distance) != 0.0f) {
            return;
        }
        first = distance;
        second = F32_AT(0x217F9C);
    }
play:
    func_802BAC20(first, second);
}
