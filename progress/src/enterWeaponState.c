/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 requestPlayerState();
extern char gWeaponTable[];
extern void *gPlayerActor;

typedef struct { unsigned char pad[68]; int value; } __repair_field_44;
/* Loads the weapon's table value once, sets the 0x2000 flag and a 10-step timer, then requests the player state. */ s32 enterWeaponState(s32 state) {
    char *__base_D_212078;
    if (!((((__repair_field_44 *)gPlayerActor)->value) & 0x2000)) {
        __base_D_212078 = gWeaponTable;
        (*(u16 *)((char *)(gPlayerActor) + 0x5A)) = (u16) (*(u16 *)((char *)((((*(u8 *)((char *)(gPlayerActor) + 0x40)) * 0x6C) + __base_D_212078)) + 6));
    }
    (((__repair_field_44 *)gPlayerActor)->value) |= 0x2000;
    (*(s8 *)((char *)(gPlayerActor) + 0x54)) = 0xA;
    return requestPlayerState(state & 0xFF) & 0xFF;
}
