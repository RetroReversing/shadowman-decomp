extern s32 D_8002D2B4;
extern void **D_8002E0A0;
extern s32 D_80030C54;
extern s32 D_80030C58;

typedef struct Node {
    struct Node *next;
    s32 pad4;
    void *info;
    s32 pad0C[3];
    s32 flags;
} Node;

void func_8023959C(void (*arg0)(void *, void *)) {
    Node *n;
    Node *next;
    void *info;
    s32 *s1;

    n = *(Node **)((void **)D_80030C58)[D_8002D2B4];
    while (n != NULL) {
        next = n->next;
        if (n->flags & 2) {
            info = n->info;
            if (info != NULL) {
                arg0(n, info);
            }
        }
        n = next;
    }

    s1 = (s32 *)(D_80030C54 + D_8002D2B4 * 32);
    if (*s1 != -1) {
        do {
            n = *(Node **)((void **)D_80030C58)[*s1];
            while (n != NULL) {
                next = n->next;
                if (n->flags & 2) {
                    info = n->info;
                    if ((info != NULL) && (*(u16 *)((u8 *)info + 0x7E) & 0x21)) {
                        arg0(n, info);
                    }
                }
                n = next;
            }
            s1++;
        } while (*s1 != -1);
    }

    n = (Node *)*D_8002E0A0;
    while (n != NULL) {
        next = n->next;
        if (n->flags & 2) {
            info = n->info;
            if ((info != NULL) && (*(u16 *)((u8 *)info + 0x7E) & 0x21)) {
                arg0(n, info);
            }
        }
        n = next;
    }
}
