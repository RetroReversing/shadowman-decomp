typedef struct { f32 x, y, z; } V3_C8DBC;
typedef struct { u8 pad[0xC]; f32 unkC, unk10, unk14; u8 pad18[4]; void *unk1C; } Info_C8DBC;
typedef struct { u8 pad[0xC]; Info_C8DBC *unkC; } Mid_C8DBC;
typedef struct { u8 pad[0x18]; V3_C8DBC unk18; V3_C8DBC unk24; u8 pad30[4]; f32 mtx[3][3]; u8 pad58[0x30]; Mid_C8DBC *unk88; } Obj_C8DBC;
typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[8]; f32 unk1C; u8 pad20[4]; V3_C8DBC pos; } Cam_C8DBC;
typedef struct { u8 pad[0x48]; V3_C8DBC pos; } S453D8_C8DBC;
typedef struct { f32 unk0; f32 unk4; } S7BD90_C8DBC;
extern f32 D_8007BD94;
extern s32 D_80044E90;
extern Obj_C8DBC *D_8007BE7C;
extern u8 D_24D44C[];
extern Cam_C8DBC D_80075568;
extern S453D8_C8DBC D_800453D8;
extern s32 D_800458C0;
extern f32 D_8007BED0;
void func_80239C38(V3_C8DBC *, f32 (*)[3]);

static inline void xform_C8DBC(V3_C8DBC *out, f32 (*m)[3], V3_C8DBC *in) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

void func_802C8DBC(void) {
    V3_C8DBC out;
    V3_C8DBC off;
    V3_C8DBC rot;
    f32 m[4][3];
    Obj_C8DBC *obj;
    Info_C8DBC *info;

    rot.x = 0.0f;
    rot.y = 0.0f;
    rot.z = D_8007BD94;
    D_80044E90 = 1;
    off = rot;
    obj = D_8007BE7C;
    info = obj->unk88->unkC;
    if (info->unk1C == D_24D44C) {
        D_8007BED0 += info->unk10 * D_80074BC0;
        D_80075568.unk1C += info->unk10 * D_80074BC0;
        rot = obj->unk18;
        rot.x += info->unkC * D_80074BC0;
        rot.y += info->unk10 * D_80074BC0;
        rot.z += info->unk14 * D_80074BC0;
        func_80239C38(&rot, m);
        off.z = D_8007BD94;
        xform_C8DBC(&out, m, &off);
    } else {
        xform_C8DBC(&out, obj->mtx, &off);
    }
    D_800453D8.pos.x = D_80075568.pos.x = D_8007BE7C->unk24.x + out.x;
    D_800453D8.pos.y = D_80075568.pos.y = D_8007BE7C->unk24.y + out.y - (f32)D_800458C0;
    D_80075568.unk10 = 0;
    D_800453D8.pos.z = D_80075568.pos.z = D_8007BE7C->unk24.z + out.z;
}
