extern f32 distanceSquared3d();
extern s32 ***gPointGroupTable;

typedef struct N { struct N *next; s32 pad; struct { u8 p[0x6C]; struct { u8 q[0x48]; u32 flags; } *info; } *obj; } N;

/* Returns 1 if any object in the actor's point group that has flag 0x40 lies within the squared radius radiusSq of the actor; otherwise 0. */ s32 hasNearbyFlaggedObj(u8 *actor, f32 radiusSq) {
    N *node = (N *)**(s32 **)((s32)gPointGroupTable + (s32)(((s8 *)actor)[0x71]) * 4);
    while (node != 0) {
        if (node->next == 0) return 0;
        if (node->obj->info->flags & 0x40) {
            if (distanceSquared3d((u8 *)node->obj + 0x24, actor + 0x24) < radiusSq) return 1;
        }
        node = node->next;
    }
    return 0;
}
