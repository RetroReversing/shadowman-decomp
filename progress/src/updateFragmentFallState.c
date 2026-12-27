void setGameFlag(s32);
s32 gameFlagIsSet(s32);
extern s32 gFragDecaySteps;

/* Runs one step of a falling fragment: waits for game flag 0x62 then drops, sets the flag once it has landed, then eases its fall speed toward a cap and rests at the stop height. */
void updateFragmentFallState(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 temp_v1;
    s32 var_v0;
    u8 *state;
    u8 *obj;
    f32 restY;
    obj = *(u8 **)((u8 *)arg0 + 8);
    state = *(u8 **)(obj + 0x6C);
    temp_v1 = *(s32 *)(state + 0);
    switch (temp_v1) {
    case 0:
        if (gameFlagIsSet(0x62) != 0) {
            *(f32 *)(obj + 0x2C) = *(f32 *)(obj + 0x2C) - *(f32 *)0x2037F0;
            *(s32 *)(state + 0) = 3;
            return;
        }
        restY = *(f32 *)(obj + 0x2C);
        *(s16 *)(obj + 0x7A) = 0;
        *(s32 *)(state + 0) = 1;
        *(f32 *)(state + 0xC) = restY;
        return;
    case 1:
        if (*(s16 *)(obj + 0x7A) == temp_v1) {
            setGameFlag(0x62);
            *(s32 *)(state + 0) = 2;
            {
                f32 z = 0.0f;
                *(f32 *)(state + 8) = z;
                *(f32 *)(state + 4) = z;
            }
        }
        return;
    case 2:
        var_v0 = *(s32 *)((u8 *)&gFragDecaySteps + 0);
        if (var_v0 != 0) {
            f32 c0 = *(f32 *)0x2037F4;
            f32 c1 = *(f32 *)0x2037F8;
            f32 c2 = *(f32 *)0x2037FC;
            do {
                temp_fv0f = (c0 - *(f32 *)(state + 8)) * c1;
                temp_fv0 = *(f32 *)(state + 4);
                if (temp_fv0 < temp_fv0f) {
                    *(f32 *)(state + 4) = temp_fv0 + c2;
                } else {
                    *(f32 *)(state + 4) = temp_fv0f;
                }
                var_v0 -= 1;
                *(f32 *)(state + 8) = *(f32 *)(state + 8) + *(f32 *)(state + 4);
            } while (var_v0 != 0);
        }
        temp_fv0f_2 = *(f32 *)(state + 8);
        if (temp_fv0f_2 > *(f32 *)0x203800) {
            *(f32 *)(state + 8) = *(f32 *)0x203800;
            *(s32 *)(state + 0) = 4;
        }
        *(f32 *)(obj + 0x2C) = *(f32 *)(state + 0xC) - *(f32 *)(state + 8);
        break;
    }
}
