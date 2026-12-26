typedef struct Node9BF8 { u8 unk0[8]; s32 unk8; u8 unkC[8]; u8 unk14; } Node9BF8;
typedef struct { Node9BF8 *stack[10]; Node9BF8 *cur; u8 unk2C[4]; Node9BF8 *next; s16 sp; u16 flags; s16 alpha; } Obj9BF8;
void func_80229B08(Obj9BF8 *, Node9BF8 *);
void func_80229B5C(Obj9BF8 *, Node9BF8 *);
s32 func_80229BB0(Node9BF8 *);
s32 func_80229E74(Node9BF8 *);
extern s8 D_8002C1BC;
extern u16 D_80052776;

static inline Node9BF8 *advance9BF8(Obj9BF8 *o) {
    Node9BF8 *n = o->next;
    o->cur = n;
    return n;
}

/* Steps the text window state machine: fades it in, handles close, page and line advance, and the stack push/pop for nested text; returns the node now being shown. */ Node9BF8 *advanceTextWindow(Obj9BF8 *o) {
    Node9BF8 *node = o->cur;

    if (o->flags & 0x100) {
        o->alpha += D_80052776 * 16;
        if (o->alpha >= 0xFF) {
            o->alpha = 0xFF;
            o->flags &= ~0x100;
        } else {
            if (node == 0) {
                node = o->next;
            }
            return node;
        }
    }
    if (o->flags & 0x10) {
        func_80229B08(o, node);
        o->flags = 0;
        return 0;
    }
    if (o->flags & 0x40) {
        func_80229B08(o, node);
        node = advance9BF8(o);
        o->flags &= 0xFF3F;
        if (func_80229BB0(node) == 0) {
            node->unk8 = func_80229E74(node);
        }
    } else if (o->flags & 0x20) {
        if (node != 0) {
            func_80229B08(o, node);
            if (!(node->unk14 & 2) && !(o->flags & 0x200)) {
                o->stack[o->sp++] = o->cur;
            }
            o->flags &= 0xFDFF;
        }
        node = advance9BF8(o);
        o->flags &= 0xFF5F;
        if (func_80229BB0(node) == 0) {
            node->unk8 = func_80229E74(node);
        }
    }
    if (o->flags & 8) {
        if (o->flags & 0x400) {
            o->flags = (o->flags | 0x880) & 0xFBFF;
            D_8002C1BC = 1;
        } else {
            o->flags &= 0xFF77;
            func_80229B08(o, node);
            node = advance9BF8(o);
            func_80229B5C(o, node);
            if (func_80229BB0(node) == 0) {
                node->unk8 = func_80229E74(node);
            }
            o->next = 0;
        }
    }
    if (o->flags & 1) {
        o->flags = (o->flags & 0xFFFE) | 0x190;
        o->next = 0;
        o->alpha = 0;
    } else if (o->flags & 4) {
        o->flags = (o->flags & 0xFFFB) | 0x1C0;
        o->next = o->stack[--o->sp];
        func_80229B5C(o, o->next);
        o->alpha = 0;
    } else if (o->flags & 2) {
        o->flags = (o->flags & 0xFFFD) | 0x1A0;
        func_80229B5C(o, o->next);
        o->alpha = 0;
    }
    return node;
}
