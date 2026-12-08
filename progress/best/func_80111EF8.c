/* adapted from similar verified C in alEnvmixerParam in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003557C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036200 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018C4E0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E88C in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EE4C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B7134 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007441C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80101D20 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060680 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001663C in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C110 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F08C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C2C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066C5C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F5FC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046BF0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80111EF8 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_80111EF8(char *arg0, s32 arg1, s32 *arg2)
{
    char *temp_v1 = arg0;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 (*var_v0)(s32 *, s32);

    switch (arg1) {
    case 1:
        *(s32 **)arg0 = arg2;
        break;
    case 3:
        temp_v0 = *(s32 **)(arg0 + 0x40);
        if (temp_v0 != NULL) {
            *temp_v0 = (s32)arg2;
        } else {
            *(s32 **)(arg0 + 0x3C) = arg2;
        }
        *(s32 **)(temp_v1 + 0x40) = arg2;
        break;
    case 4:
        temp_v1 = *(char **)arg0;
        *(s32 *)(arg0 + 0x38) = 1;
        *(s32 *)(arg0 + 0x48) = 0;
        *(s16 *)(arg0 + 0x1A) = 1;
        if (temp_v1 != NULL) {
            temp_a0 = (s32 *)temp_v1;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, 4);
        }
        break;
    case 9:
        temp_v1 = *(char **)arg0;
        *(s32 *)(arg0 + 0x48) = 1;
        if (temp_v1 != NULL) {
            temp_a0 = (s32 *)temp_v1;
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, 9);
        }
        break;
    default:
        temp_a0 = *(s32 **)arg0;
        if (temp_a0 != NULL) {
            var_v0 = *(s32 (**)(s32 *, s32))((char *)temp_a0 + 8);
            var_v0(temp_a0, arg1);
        }
        break;
    }
    return 0;
}
