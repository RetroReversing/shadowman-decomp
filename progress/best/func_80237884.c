typedef struct Glow {
    s16 type;
    s16 pad02;
    f32 x, y, z;
    f32 radius;
    f32 radiusSq;
    f32 unk18;
    u8 r, g, b, pad1F;
    f32 unk20, unk24, unk28;
    s32 pad2C;
    s32 frame;
    u8 pad34[0x28];
} Glow;
typedef struct ObjA {
    struct ObjA *next;
    u8 pad04[0x14];
    Glow *glow;
    u8 pad1C[0x1C];
    f32 radius;
    u8 pad3C[0xC];
    u8 r, g, b, pad4B[5];
    u8 flags;
    u8 pad51[3];
    f32 x, y, z;
} ObjA;
typedef struct ObjB {
    f32 x, y, z;
    u8 pad0C[0x30];
    struct ObjB *next;
    u8 pad40[0x20];
    f32 radius;
    Glow *glow;
    u8 r, g, b, pad6B[7];
    u8 flags;
} ObjB;
s32 func_80237428(void);
extern s32 D_80069738;
extern Glow *D_800698A0;
extern ObjB *D_8007BAF4;
extern ObjA *D_8007BD64;

void func_80237884(void) {
    ObjA *a;
    ObjA *nextA;
    ObjB *b;
    ObjB *nextB;
    Glow *g;
    s32 idx;
    f32 f;

    D_80069738++;
    a = D_8007BD64;
    if (a != NULL) {
        f = *(f32 *)0x202444;
        do {
            nextA = a->next;
            if (a->flags & 1) {
                g = a->glow;
                if (g == NULL) {
                    idx = func_80237428();
                    if (idx == -1) {
                        return;
                    }
                    g = &D_800698A0[idx];
                    a->glow = g;
                    g->unk20 = f;
                    g->unk24 = f;
                    g->unk28 = f;
                }
                g->frame = D_80069738;
                g->type = 6;
                g->unk18 = *(f32 *)0x202448;
                g->x = a->x;
                g->y = a->y;
                g->z = a->z;
                {
                    f32 rad = a->radius;
                    g->radius = rad;
                    g->radiusSq = rad * rad;
                }
                g->r = a->r;
                g->g = a->g;
                g->b = a->b;
            }
            a = nextA;
        } while (a != NULL);
    }
    b = D_8007BAF4;
    if (b != NULL) {
        f = *(f32 *)0x20244C;
        do {
            nextB = b->next;
            if (b->flags & 4) {
                g = b->glow;
                if (g == NULL) {
                    idx = func_80237428();
                    if (idx == -1) {
                        return;
                    }
                    g = &D_800698A0[idx];
                    b->glow = g;
                    g->unk20 = f;
                    g->unk24 = f;
                    g->unk28 = f;
                }
                g->frame = D_80069738;
                g->type = 6;
                g->unk18 = *(f32 *)0x202450;
                g->x = b->x;
                g->y = b->y;
                g->z = b->z;
                {
                    f32 rad = b->radius;
                    g->radius = rad;
                    g->radiusSq = rad * rad;
                }
                g->r = b->r;
                g->g = b->g;
                g->b = b->b;
            }
            b = nextB;
        } while (b != NULL);
    }
}
