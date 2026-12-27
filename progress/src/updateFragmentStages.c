extern s32 gFragTimeSteps[];
extern void playPositionalSound(s32, void *, s32);
typedef struct { s32 unk_00; s32 unk_04; } State;
typedef struct { u8 pad_00[0x68]; s32 *unk_68; State *unk_6C; u8 pad_70[0xA]; s16 unk_7A; } Object;
typedef struct { u8 pad_00[8]; Object *unk_08; } Arg;

/* Runs the six-stage fragment state machine: timed stages, a stage counter and positional sounds. */ void updateFragmentStages(Arg *entry) {
    static void *cases[] = {
        &&case_0, &&case_1, &&case_2, &&case_3, &&case_4, &&case_5
    };
    Object *obj = entry->unk_08;
    State *fragState = obj->unk_6C;
    s32 *stageCount = obj->unk_68;

    if ((u32)fragState->unk_00 >= 6) {
        return;
    }
    goto *(void *)jtbl_202E18[fragState->unk_00];

case_0:
    obj->unk_7A = 0;
    fragState->unk_00 = 1;
    return;
case_1:
    if (obj->unk_7A == 1) {
        fragState->unk_00 = 2;
        obj->unk_7A = 0;
        fragState->unk_04 = 100;
    }
    return;
case_2:
    if (fragState->unk_04 > 0) {
        fragState->unk_04 -= gFragTimeSteps[1];
        if (fragState->unk_04 <= 0) {
            playPositionalSound(-1, (u8 *)obj + 0x24, 0);
        }
    } else {
        if (*stageCount < 2) {
            (*stageCount)++;
        }
        if (obj->unk_7A == 1) {
            fragState->unk_00 = 3;
            obj->unk_7A = 0;
            fragState->unk_04 = 100;
        }
    }
    return;
case_3:
    if (fragState->unk_04 > 0) {
        fragState->unk_04 -= gFragTimeSteps[1];
        if (fragState->unk_04 <= 0) {
            playPositionalSound(-1, (u8 *)obj + 0x24, 0);
        }
    } else {
        if (*stageCount < 4) {
            (*stageCount)++;
        }
        if (obj->unk_7A == 1) {
            fragState->unk_00 = 5;
            fragState->unk_04 = 100;
            obj->unk_7A = 0;
        }
    }
    return;
case_4:
    if (fragState->unk_04 > 0) {
        fragState->unk_04 -= gFragTimeSteps[1];
    } else {
        fragState->unk_00 = 4;
        playPositionalSound(-1, (u8 *)obj + 0x24, 0);
    }
    return;
case_5:
    if (*stageCount < 6) {
        (*stageCount)++;
    } else {
        fragState->unk_00 = 6;
        playPositionalSound(0xE0, (u8 *)obj + 0x24, 0);
    }
}
