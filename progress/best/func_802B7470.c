typedef struct Actor {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[0x14];
    s8 unk55;
} Actor;

typedef struct SndNode {
    Actor *owner;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s8 unk14;
    u8 unk15;
    s8 unk16;
    s8 unk17;
    s8 unk18;
    s8 unk19;
    u8 pad1A[2];
    f32 unk1C;
    s32 unk20;
    f32 *unk24;
    struct SndNode *next;
    struct SndNode *prev;
} SndNode;

void *func_80103878(s32, s32, s32);
SndNode *func_802B7354();
void func_802B7394(SndNode *, s32);
s32 func_802BA118(u8, s32);
s32 func_802BA180(s8);
extern s32 D_8007AFAC[];
extern s32 D_8007BD80;
extern SndNode *D_8007BD88;
extern s32 D_8007BD8C;

s32 func_802B7470(u32 type, Actor *actor, s32 arg2) {
    SndNode *n;
    SndNode *next;
    SndNode *found;
    SndNode *node;
    u8 exists;
    s32 ret;
    s32 idx;
    f32 *p;
    f32 k;

    found = node = NULL;
    n = D_8007BD88;
    ret = exists = 0;
    while (n != NULL) {
        next = n->next;
        if (n->owner == actor) {
            exists = 1;
            found = n;
        }
        n = next;
    }
    if (exists == 1) {
        if (found == NULL) {
            return 1;
        }
        node = found;
    } else {
        switch (type) {
        case 1:
            if (D_8007BD80 == 0) {
                return 0;
            }
            node = func_802B7354();
            node->unk16 = 0;
            node->unk18 = 0;
            node->unk17 = 0;
            node->unk14 = type;
            node->unk19 = 0;
            node->owner = actor;
            node->unk08 = arg2;
            node->unk20 = 0;
            node->unk1C = *(f32 *)0x217CA0;
            node->unk04 = D_8007AFAC[0];
            idx = func_802BA180(actor->unk55);
            if (idx != -1) {
                idx = func_802BA118(actor->unk40, idx);
                if (idx != -1) {
                    node->unk0C = idx;
                }
            }
            node->next = D_8007BD88;
            if (D_8007BD88 != NULL) {
                D_8007BD88->prev = node;
            }
            break;
        case 6:
        case 7:
        case 8:
            if (D_8007BD80 == 0) {
                return 0;
            }
            node = func_802B7354();
            node->unk17 = 1;
            node->owner = actor;
            node->unk08 = arg2;
            node->unk1C = *(f32 *)0x217CA4;
            node->unk20 = 0;
            node->unk16 = 0;
            node->unk18 = 0;
            node->unk14 = 0;
            node->unk15 = 0;
            node->unk19 = 0;
            if (type == 6) {
                node->unk10 = 1;
            } else if (type == 7) {
                node->unk10 = 2;
            } else {
                node->unk10 = 3;
            }
            p = func_80103878(8, 2, 0);
            node->unk24 = p;
            if (p != NULL) {
                k = *(f32 *)0x217CA8;
                p[0] = k;
                p[1] = k;
                node->unk16 = 1;
            }
            node->unk04 = D_8007AFAC[0];
            node->next = D_8007BD88;
            if (D_8007BD88 != NULL) {
                D_8007BD88->prev = node;
            }
            break;
        default:
            ret = 0;
            goto check;
        }
        ret = 1;
        node->prev = NULL;
        D_8007BD88 = node;
        D_8007BD8C++;
    }
check:
    if (exists == 1) {
        switch (type) {
        case 2:
            if (node->unk15 == 0) {
                ret = 1;
                node->unk15 = 1;
            }
            break;
        case 1:
            node->unk1C = *(f32 *)0x217CAC;
            idx = func_802BA180(actor->unk55);
            if (idx != -1) {
                idx = func_802BA118(actor->unk40, idx);
                if (idx != -1) {
                    node->unk0C = idx;
                }
            }
            node->unk14 = 1;
            ret = 1;
            break;
        case 4:
            func_802B7394(node, 1);
            ret = 1;
            break;
        }
    }
    return ret;
}
