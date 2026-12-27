typedef struct Sub { u8 pad0[0x3E]; s16 f3E; u8 pad40[4]; s32 f44; } Sub;
typedef struct Obj {
    u8 pad0[0xC];
    s16 *fC;
    u8 pad10[0x34];
    s32 f44;
    s32 f48;
    u8 pad4C[0x44];
    u16 f90;
    u8 pad92[0x7A];
    Sub *f10C;
} Obj;
typedef struct Glob { u8 pad[0x15C]; s32 f15C; void *f160; } Glob;
extern Glob effectRequestSlots;
extern s8 D_8007AFBC;
extern Obj *gPlayerActor;
extern u16 D_8007B270[];
s32 allocZeroedBlock(s32, s32, s32);
void loadWeaponSlot(s32);
void pushPlayerContext(void);
void popPlayerContext(void);
void stopPlayerEffect(s32, s32);

/* Switches the player into a weapon state: saves the player context, sets the mode, copies the state's ID list (ended by -1) into D_8007B270 and allocates its per-weapon block. */
void enterPlayerWeaponState(s32 mode) {
    s16 *idList;
    u16 id;

    pushPlayerContext();
    effectRequestSlots.f15C = mode;
    D_8007AFBC = 0;
    effectRequestSlots.f160 = gPlayerActor->f10C;
    gPlayerActor->f48 |= 0x4000;
    gPlayerActor->f44 |= 0x22088;
    stopPlayerEffect(0x13, 0x4B);
    gPlayerActor->f44 |= 0x10;
    loadWeaponSlot(0x30);
    loadWeaponSlot(0x3D);
    idList = gPlayerActor->fC;
    D_8007AFBC = 0;
    if (idList != 0) {
        idList++;
        id = *idList;
        if (*idList != -1) {
            do {
                D_8007B270[gPlayerActor->f90] = id;
                idList++;
                gPlayerActor->f90++;
                id = *idList;
            } while (*idList != -1);
        }
    }
    gPlayerActor->f10C->f44 = allocZeroedBlock(gPlayerActor->f10C->f3E * 0x30, 2, 0);
    popPlayerContext();
}
