/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *spawnObjectFromDef();
s32 resetEntryLowBits();
s32 modelSlotRequest();
extern char D_203A10[];
extern s32 activeModelBank;

typedef struct { unsigned char pad_0[4]; float field_4; float field_8; float field_C; int field_10; int field_14; int field_18; int field_1C; unsigned char pad_20[4]; short field_24; } __repair_record_arg0;
/* Spawns a placed object from a level record: wraps its angle into range, requests the model slot, spawns from the slot's definition and fixes up the new object's entries. */ /* Spawns the placed object for a level record: wraps its rotation into range, requests its model slot, spawns it from the slot's definition and clears the entity's flag bit. */ s32 spawnPlacementObject(void *record, s32 slotIndex) {
    f32 pos[3];
    f32 rot[3];
    register f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    f32 var_fv0;
    void *temp_v0;

    pos[0] = ((__repair_record_arg0*)record)->field_4;
    pos[1] = ((__repair_record_arg0*)record)->field_8;
    pos[2] = ((__repair_record_arg0*)record)->field_C;
    rot[0] = (f32) ((__repair_record_arg0*)record)->field_10;
    temp_fv0 = (f32) ((__repair_record_arg0*)record)->field_14;
    rot[1] = ((f32) ((__repair_record_arg0*)record)->field_14);
    rot[2] = 0.0f;
    temp_fv0f = rot[2];
    if (temp_fv0 < rot[2]) {
        do {
            temp_fv0_2 = rot[1] + *(f32 *)0x20DC5C;
            rot[1] = temp_fv0_2;
        } while (temp_fv0_2 < rot[2]);
    }
    do { var_fv0 = rot[1];
    temp_fv0f = *(f32 *)0x20DC60;
    if (var_fv0 >= temp_fv0f) {
        do {
            var_fv0 -= temp_fv0f;
            rot[1] = var_fv0;
        } while (temp_fv0f <= var_fv0);
    }
    modelSlotRequest(activeModelBank, ((__repair_record_arg0*)record)->field_24, 1);
    temp_v0 = spawnObjectFromDef(pos, rot, slotIndex, ((__repair_record_arg0*)record)->field_18, ((__repair_record_arg0*)record)->field_1C, (slotIndex * 0x2C) + D_203A10);
    if (temp_v0 != NULL) {
        resetEntryLowBits((*(s32 *)((char *)(temp_v0) + 8)));
    }
    return 1; } while (0);
}
