typedef struct Entity Entity;
struct Entity {
    u8 unk00[0x18];
    s16 unk18;
    u8 unk1A[2];
    u16 effect;
    u8 unk1E[4];
    s16 unk22;
    u8 unk24[0x14];
    u8 unk38;
    u8 unk39[2];
    u8 reaction;
    u8 unk3C[4];
    u8 kind;
    u8 unk41[3];
    u32 flags;
    u32 flags48;
    u8 unk4C[3];
    s8 unk4F;
    u8 unk50[4];
    s8 unk54;
    u8 unk55;
    s8 unk56;
    u8 unk57[3];
    s16 health;
    u8 unk5C[0xB0];
    Entity *linked;
};

typedef struct {
    u8 unk00[4];
    u16 health;
    u8 unk06[2];
    s16 threshold;
    u8 unk0A[0x1B];
    u8 resistance;
    u8 unk26[0x46];
} EntityType;

extern Entity *D_8007AFF8;
extern EntityType D_212078[];
extern u8 D_8007DB80;

void func_80270090(u8);
void func_80274468(void);
void func_80274574(s32);
void func_80274A3C(Entity *);
void func_802753F0(void);
s32 func_802BA1A0(s32);

void func_80270E5C(void) {
    s32 once_0;
    Entity *p, *linked, *current;
    EntityType *types;
    EntityType *types_1;
    EntityType *types_2;
    s32 reaction, kind;
    u32 flags, flags48;
    f32 damage, resistance, health;
    s16 healthPercent;
    s32 threshold;

    p = D_8007AFF8;
    p->flags48 &= ~0x10000;
    if (!p->effect)
        return;
    if (p->kind == 0x26 && p->unk38 == 2 && (p->flags & 0x10000000))
        func_80274A3C(p);

    current = D_8007AFF8;
    if (current->flags & 0x10000)
        goto clearEffect;
    kind = current->kind;
    if (kind != 8 && kind != 0x33)
        func_802753F0();
    p = D_8007AFF8;
    reaction = p->reaction;
    if (!reaction) {
        linked = p->linked;
        if (linked != NULL) {
            u16 effect = linked->effect & 2;
            linked->effect = effect;
            if (!effect)
                { D_8007AFF8->effect = 0; return; }
        }
        func_80274574(-1);
        goto clearEffect;
    }

    types = D_212078;
    resistance = (f32)(100 - types[p->kind].resistance);
    damage = (f32)p->effect * resistance * *(f32 *)0x213F90 * *(f32 *)0x213F94;
    if (reaction == 0xE && !(p->flags & 0x2000))
        damage = (f32)p->health;
    if (D_8007DB80 == 1)
        damage = (f32)D_8007AFF8->health;

    p = D_8007AFF8;
    health = (f32)p->health - damage;
    flags48 = p->flags48 | 0x10000;
    p->flags48 = flags48;
    *(volatile s16 *)&p->health = (s16)(s32)health;
    if (flags48 & 0x800) {
        types_1 = D_212078;
        healthPercent = (s16)types_1[p->kind].health / 100;
        if (healthPercent * 20 >= p->health)
            p->flags48 = flags48 & ~0x800;
    }

    p = D_8007AFF8;
    if (p->kind == 0x21) {
        p->unk18 = -1;
        p->unk22 = -1;
        p->unk4F = 0;
    }
    p = D_8007AFF8;
    if (p->health > 0) {
        flags = p->flags;
        if (!(flags & 0x4000)) {
            { s32 andMask = ~1; andMask &= flags; flags = andMask; }
            types_2 = D_212078;
            threshold = types_2[p->kind].threshold;
            flags &= ~0x80000;
            p->flags = flags;
            if ((f32)threshold <= damage) {
                p->flags = flags | 0x80000;
                p->flags48 &= ~0x4000;
            }
join_0:
            p = D_8007AFF8;
            if (!(p->flags & 0x80000)) {
                if (p->reaction == 0x13) {
                    p->effect = 0;
                    return;
                }
            }
            p = D_8007AFF8;
            if (p->flags48 & 0x4000) {
                p->effect = 0;
                return;
            }
            p->unk54 = 0;
            func_80270090(0xC);
        do { once_0 = 0; } while (0); if (once_0) goto join_0;
        }
    } else {
        if (func_802BA1A0(p->kind) == 1 && D_8007AFF8->unk56 != 2)
            D_8007AFF8->flags |= 0x2000;
        p = D_8007AFF8;
        if ((p->flags & 0x2000) && (p->unk56 != 3 || func_802BA1A0(p->kind) == 1)) {
            p = D_8007AFF8;
            do {
        p->flags48 &= ~0x4000;
    } while (0);
            p->flags &= ~1;
            func_80270090(0xE);
        } else {
            D_8007AFF8->unk54 = 0;
            func_80270090(0);
            D_8007AFF8->flags &= ~2;
            func_80274468();
        }
        D_8007AFF8->health = 0;
    }
clearEffect:
    D_8007AFF8->effect = 0;
}
