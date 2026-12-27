typedef struct Inner {
    s32 state;
    s32 pad4[3];
    s32 f10;
    u8 f14;
} Inner;
typedef struct Mid {
    u8 pad0[0x68];
    s32 f68;
    Inner *f6C;
} Mid;
typedef struct Obj {
    u8 pad0[8];
    Mid *mid;
    u8 padC[8];
    s16 f14;
} Obj;
void updateFragmentImpact(void *, s32);
void func_8026E9C4(void *, s32);
void playPositionalSound(s32, void *, s32);

/* Marks an idle or hit-ready fragment group as hit, starts its impact, and plays the hit sound for object type 0xF7. */ void triggerFragmentHit(Obj *obj) {
    Mid *group = obj->mid;
    Inner *fragState = group->f6C;

    if (fragState->f14 == 0 && (fragState->state == 1 || fragState->state == 4)) {
        if (fragState->state != 4) {
            fragState->f10 = 0;
        }
        fragState->state = (fragState->state == 4) ? 2 : 0xD;
        if (group->f68 == 0) {
            updateFragmentImpact((u8 *)fragState + 4, 2);
        } else {
            func_8026E9C4(group, 2);
        }
        if (obj->f14 == 0xF7) {
            playPositionalSound(0x18A, (u8 *)group + 0x24, 0);
        }
    }
}
