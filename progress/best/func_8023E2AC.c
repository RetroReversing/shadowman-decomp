typedef struct {
    u8 pad0[6];
    u16 num;
    u16 verts;
    u8 padA[2];
    u8 mtx[0x30];
} Child8023E2AC;
typedef struct {
    u8 pad0[4];
    u16 num;
    u16 childCount;
    u16 verts;
    u16 childStart;
} Part8023E2AC;
typedef struct {
    u16 count;
    u8 pad2[6];
    Part8023E2AC *parts;
    Child8023E2AC *children;
} Info8023E2AC;
typedef struct {
    u8 pad0[0x3C];
    u16 flags;
} Model8023E2AC;
typedef struct {
    u8 pad0[0x64];
    Model8023E2AC *model;
    u8 pad68[0x10];
    u16 flags;
    u8 pad7A[6];
    s32 visible;
} Obj8023E2AC;
typedef struct {
    u8 pad0[0x40];
    u8 *matrices;
    u8 pad44[4];
    Info8023E2AC *info;
    s32 extra;
} Inst8023E2AC;
typedef struct {
    u8 pad0[0x3C];
    f32 mtx[12];
} View8023E2AC;

extern s32 D_8002C1B0;
extern View8023E2AC *D_8005EA2C;
extern Model8023E2AC *D_80061A10;
extern u8 D_80075568[];

void func_80224240(void *, s32);
void func_802383C0(u8 *);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void func_802398C8(f32 *, void *, void *);
s32 func_8023E4F8(u16, void *, u16, s16 *);
void func_8023EB4C(void *, void *);
void func_802BD278(void);

void func_8023E2AC(Obj8023E2AC *arg0, Inst8023E2AC *arg1) {
    u8 buf[0x30];
    s16 flag;
    s16 mask;
    s32 i;
    s32 j;
    Info8023E2AC *info;
    Part8023E2AC *part;
    Child8023E2AC *child;
    u8 *mtx;
    u16 flags;

    D_80061A10 = arg0->model;
    info = arg1->info;
    if ((D_8002C1B0 = arg0->visible) != 0) {
        func_802397D0(D_8005EA2C->mtx);
        for (i = 0; i < 12; i++) {
            D_8005EA2C->mtx[i] *= *(f32 *) 0x202628;
        }
        part = info->parts;
        mask = 0xFF;
        mtx = arg1->matrices;
        flag = 0;
        for (i = 0; i < info->count; i++, part++, mtx += 0x40) {
            do { func_802398C8(D_8005EA2C->mtx, mtx, buf);
            mask &= func_8023E4F8(part->verts, buf, part->num, &flag);
            if (part->childCount != 0) {
                child = &info->children[part->childStart];
                for (j = 0; j < part->childCount; j++, child++) {
                    func_802398C8(D_8005EA2C->mtx, child->mtx, buf);
                    mask &= func_8023E4F8(child->verts, buf, child->num, &flag);
                }
            } } while (0);
        }
        if (arg0 == (Obj8023E2AC *) D_80075568) {
            func_802BD278();
        }
        func_8023981C(D_8005EA2C->mtx);
        if (mask == 0) {
            flags = arg0->flags;
            if (flag == 0 && (flags & 2)) {
                flags &= 0xFFFD;
            }
            if (arg1->extra != 0) {
                func_8023EB4C(D_80061A10, arg1);
            }
            if (D_80061A10->flags & 8) {
                func_802383C0((u8 *) arg0);
            }
            func_80224240(arg0, (flags >> 1) & 1);
        }
    }
}
