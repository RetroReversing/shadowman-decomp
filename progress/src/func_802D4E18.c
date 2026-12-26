typedef struct { float x, y, z; } Vec3f;
typedef struct { float w; Vec3f v; } Ent;
typedef struct { char pad[0x2F0]; Vec3f a; char pad1[0x308-0x2FC]; Vec3f c; char pad2[0x388-0x314]; unsigned char flag; } G;
extern G cameraState;
extern Vec3f D_8007C888;

Ent *func_802D4E18(Ent *arg0) {
    Ent *p = arg0;
    cameraState.a.x = arg0->v.x;
    cameraState.a.y = arg0->v.y;
    cameraState.a.z = arg0->v.z;
    if (cameraState.flag != 0) {
        cameraState.c.x = arg0->v.x;
        cameraState.c.y = arg0->v.y;
        cameraState.c.z = arg0->v.z;
    }
    D_8007C888.x = p->v.x;
    D_8007C888.y = p->v.y;
    D_8007C888.z = p->v.z;
    return p + 1;
}
