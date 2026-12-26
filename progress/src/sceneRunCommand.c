typedef struct {
    s32 unk00;
    u32 command;
    f32 pos[3];
    f32 rot[3];
    u8 unk20[0xc];
    u8 next[1];
} Command472C;

typedef struct {
    u8 pad00[0x10];
    void *script;
    u8 pad14[0x40];
    s32 unk54;
    u8 pad58[0x18];
    s16 unk70;
} Actor472C;

typedef struct {
    Actor472C *actor;
    s32 id;
    s32 status;
    s32 unk0c;
} ActorSlot472C;

extern ActorSlot472C gSlotObjects[];
extern Actor472C *D_8007B0B8, *D_8007B1D0;
extern Actor472C *D_8007C850, *D_8007C854, *D_8007C858;
extern u8 D_002C2B4C[], D_002D46A8[], D_002286E8[];
extern u8 D_8004ADF8[];
extern u8 *D_80052778;
extern void *D_80045930[], *D_80045938, *D_80045A78;
extern u8 *D_80045AB4;
extern void *cameraState;
extern u8 D_8005E9E4[3], D_80069730[3];
extern u8 D_8007C2E1, D_8007DB7E, D_8007DC04, D_80045C48, D_80045C50, D_8002C1BC;
extern f32 D_80045C4C;
extern s16 D_8004E050;
extern s32 D_8007DC08;

void func_802BFA9C(void);
Actor472C *func_8029DEF4(void *, f32, s32);
void func_80260474(void);
s32 entryHasStatus(s32);
void func_802601F4(s32);
void func_802604A0(void);
void func_8029E488(Actor472C *);
void spawnSlotObject(s32, s32);
void func_802A44F4(void);
void func_8025BF10(void *);
void func_80264698(s32);
void func_8027003C(void *);
void func_8029202C(void);
void func_8028AD6C(void);
void func_8027006C(void);
void func_80272830(f32 *, f32 *, s32, s32, s32, s32);
void func_802A47D8(void);
void func_80246F50(s32, s32);
void func_802A486C(s32);
void func_802A4C98(s32);
void func_80228ED0(s32, s16);
void func_80250370(void);
void func_802839D4(void);
void func_80268ED8(s32, s32);
s32 func_80268AF8(s32);
void func_80107D8C(s32, s16, s32, s32);
void waitPiDmaDone(void);
void func_8022F360(void);
void func_8022FE7C(void *);
s32 playPositionalSound(s16, s32, s32);

/* Runs one entry of a scene command list: most opcodes call a helper and fall
   through to the next command; the rest update the scene's actor slots, sound
   and flags. Returns the next command. */
void *sceneRunCommand(Command472C *cmd)
{
    u8 *object;
    s32 *objFlags;
    s16 soundId;
    void *soundSource;

    switch (cmd->command) {
    case 1:
        func_802BFA9C();
        return cmd->next;
    case 0: {
        Actor472C *actor = func_8029DEF4(cmd->pos, 50.0f, 0);
        D_8007C850 = actor;
        actor->unk70 = -1;
        playPositionalSound(0xaf, (s32)cmd->pos, 0);
        return cmd->next;
    }
    case 2:
        func_80260474();
        return cmd->next;
    case 40:
        if ((u8)entryHasStatus(0x1d)) {
            func_802601F4(0x1d);
        }
        return cmd->next;
    case 3:
        func_802604A0();
        return cmd->next;
    case 4: {
        Actor472C *actor = D_8007C850;
        actor->unk54 = 0;
        func_8029E488(actor);
        return cmd->next;
    }
    case 5:
        spawnSlotObject(8, 0);
        return cmd->next;
    case 6: {
        Actor472C *actor = gSlotObjects[0].actor;
        actor->script = NULL;
        gSlotObjects[0].actor = NULL;
        D_8007B1D0 = actor;
        gSlotObjects[0].status = 0;
        gSlotObjects[0].id = -1;
        break;
    }
    case 7: {
        Actor472C *actor = D_8007B1D0;
        D_8007B1D0 = NULL;
        D_8007C854 = actor;
        actor->script = D_002C2B4C;
        func_802A44F4();
        playPositionalSound(-1, (s32)D_80045930[2], 0);
        soundSource = D_80045930[2];
        soundId = 0xbd;
        goto play_sound;
    }
    case 8:
        func_8025BF10(D_8007C854);
        return cmd->next;
    case 10:
        func_80264698(1);
        return cmd->next;
    case 12:
        func_8027003C(D_80045930[0x15c / 4]);
        func_8029202C();
        soundSource = D_80045930[0x15c / 4];
        soundId = 0x37;
        goto play_and_restore;
    case 13:
        func_8027003C(D_80045930[0x120 / 4]);
        func_8028AD6C();
        soundId = 0xb9;
        soundSource = D_80045930[0x120 / 4];
    play_and_restore:
        playPositionalSound(soundId, (s32)soundSource, 0);
        func_8027006C();
        return cmd->next;
    case 14:
        spawnSlotObject(0x1d, 1);
        return cmd->next;
    case 15: {
        Actor472C *actor = gSlotObjects[1].actor;
        D_8007B0B8 = actor;
        actor->script = NULL;
        gSlotObjects[1].actor = NULL;
        gSlotObjects[1].status = 0;
        gSlotObjects[1].id = -1;
        break;
    }
    case 16: {
        Actor472C *actor = D_8007B0B8;
        D_8007B0B8 = NULL;
        D_8007C858 = actor;
        actor->script = D_002D46A8;
        break;
    }
    case 17:
        func_8025BF10(D_8007C858);
        return cmd->next;
    case 18:
        func_80272830(cmd->pos, cmd->rot, 0x21, 0, 0, 0);
        return cmd->next;
    case 19:
        D_8005E9E4[0] = 0xb9;
        D_8005E9E4[1] = 0x92;
        D_8005E9E4[2] = 0x48;
        D_80069730[0] = 0x3c;
        D_80069730[1] = 0x1b;
        D_80069730[2] = 0;
        break;
    case 20:
        D_8005E9E4[0] = 0x2c;
        D_8005E9E4[1] = 0x4a;
        D_8005E9E4[2] = 0x69;
        D_80069730[0] = 0;
        D_80069730[1] = 0xf;
        D_80069730[2] = 0x11;
        break;
    case 21:
        D_8007C2E1 = 1;
        break;
    case 22:
        D_8007C2E1 = 0;
        break;
    case 23:
        func_802A47D8();
        return cmd->next;
    case 9: case 24:
        func_80246F50(7, 1);
        return cmd->next;
    case 25:
        func_802A486C(0);
        playPositionalSound(0xb5, (s32)D_80045938, 1);
        return cmd->next;
    case 26:
        func_802A486C(1);
        soundId = 0xbb;
        soundSource = D_80045938;
    play_sound:
        playPositionalSound(soundId, (s32)soundSource, 0);
        return cmd->next;
    case 27:
        func_802A486C(2);
        return cmd->next;
    case 28:
        func_802A4C98(0);
        return cmd->next;
    case 29:
        func_802A4C98(1);
        return cmd->next;
    case 30:
        func_802A4C98(2);
        return cmd->next;
    case 31:
        func_80228ED0((s32)D_8004ADF8, 0x57);
        D_80045C50 = 0;
        D_8007DB7E = 1;
        break;
    case 32:
        if ((u8)entryHasStatus(0x10)) {
            func_802601F4(0x10);
        }
        if ((u8)entryHasStatus(0x11)) {
            func_802601F4(0x11);
        }
        if ((u8)entryHasStatus(0x1c)) {
            func_802601F4(0x1c);
        }
        return cmd->next;
    case 33:
        func_80250370();
        return cmd->next;
    case 34:
        func_8027003C(D_80045A78);
        func_802839D4();
        func_8027006C();
        return cmd->next;
    case 35:
        if (D_8007DC04 == 4) {
            func_80268ED8(3, 9000);
        }
        return cmd->next;
    case 36:
        func_80268ED8(3, 0);
        return cmd->next;
    case 37:
        D_80045C48 = 1;
        D_80045C4C = func_80268AF8(3) * *(f32 *)0x21ac94;
        break;
    case 41:
        func_80107D8C(0x28, -1, 1, 0x7f);
        waitPiDmaDone();
        func_8022F360();
        if (cameraState != NULL) {
            func_8022FE7C(cameraState);
            cameraState = NULL;
        }
        D_8007DC08 = 2;
        D_8002C1BC = 1;
        D_80052778 = D_002286E8;
        break;
    case 42:
        func_8025BF10(*(void **)((u8 *)D_80045930[0x6c / 4] + 0x88));
        D_80045930[0x6c / 4] = NULL;
        break;
    case 45:
        D_8004E050 = (s32)cmd->pos[0] + 1;
        break;
    case 46:
        object = D_80045AB4;
        if (object == NULL || *(s32 *)(*(u8 **)(object + 0x88) + 0x18) != 1) {
            return cmd->next;
        }
        objFlags = (s32 *)(*(u8 **)(object + 0x6c) + 0x44);
        if (*objFlags & 0x10) {
            *objFlags ^= 0x10;
        }
        break;
    }
    return cmd->next;
}
