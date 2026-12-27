typedef struct FragmentState {
    s32 state;
    s32 pad4[3];
    s32 timer;
    u8 flag14;
    u8 pad15[3];
    u32 flags18;
} FragmentState;
typedef struct FragmentPart {
    u8 pad0[0x68];
    s32 unk68;
    FragmentState *fragState;
} FragmentPart;
typedef struct FragmentObj {
    u8 pad0[8];
    FragmentPart *part;
    u8 padC[8];
    s16 kind;
} FragmentObj;
void updateFragmentImpact(void *, s32);
void func_8026E9C4(void *, s32);
void playPositionalSound(s32, void *, s32);

/* When a fragment part is ready and has its impact flag set (state 1 or 4), marks it as
 * impacted (state 0xD), runs the impact update, and plays the impact sound for this object kind. */
void onFragmentPartImpact(FragmentObj *obj) {
    FragmentPart *part = obj->part;
    FragmentState *fs = part->fragState;

    if (fs->flag14 == 0 && (fs->flags18 & 8) && (fs->state == 1 || fs->state == 4)) {
        if (fs->state != 4) {
            fs->timer = 0;
        }
        fs->state = 0xD;
        if (part->unk68 == 0) {
            updateFragmentImpact((u8 *)fs + 4, 2);
        } else {
            func_8026E9C4(part, 2);
        }
        switch (obj->kind) {
        case 0xF7:
            playPositionalSound(0x18A, (u8 *)part + 0x24, 0);
            break;
        case 0x175:
            playPositionalSound(0x15E, (u8 *)part + 0x24, 0);
            break;
        }
    }
}
