/* identical to siWriteWordChecked in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80105430 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_8010D190 in South Park: Chef's L (matched), with its names changed by decompdecomp */
/* identical to func_800173C0 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_800868E0 in O.D.T (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C4C0 in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in NFL QBC '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80108DB0 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013A70 in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800038D0 in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B290 in GAUNTLET LEGENDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in OFFROAD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027680 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000B40 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800327A0 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037D90 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064810 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E8D0 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056FB0 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079C60 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800086E0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139F88 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D9F0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DAC0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280C28 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEE0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069300 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800624D0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800760F0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801273C0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B00 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C2C0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047030 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024F70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB020 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070780 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6200_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7570 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093670 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E0F0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030A50 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9E30 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076340 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800D0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A170 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK romAssertHook(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 siIsBusy();                                /* extern */
extern M2C_UNK D_001025A0;
extern M2C_UNK D_001025A4;
extern M2C_UNK D_A0000000;

/* Writes one word to a PIF/SI address (in the 0xA0000000 uncached area) if the SI controller is idle; returns -1 when busy. Asserts the address is 4-byte aligned. */ s32 siWriteWordChecked(s32 pifAddr, s32 value) {
    if (pifAddr & 3) {
        romAssertHook(&D_001025A0, &D_001025A4, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    *(volatile u32 *)(pifAddr | 0xA0000000U) = value;
    return 0;
}
