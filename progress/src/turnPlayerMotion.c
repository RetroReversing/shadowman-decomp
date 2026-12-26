extern s32 gFragTimeSteps;
extern void *gPlayerMotion;

void turnPlayerMotion(f32 arg0) {
    f32 temp_fv0;
    f32 var_fv0f;
    f32 field;

    field = ((f32 *)gPlayerMotion)[7];
    field = field + (arg0 * (f32)((s32 *)&gFragTimeSteps)[1]);
    if (field < 0.0f) {
        field += *(f32 *)0x101F40;
    }
    temp_fv0 = *(f32 *)0x101F44;
    if (temp_fv0 < field) {
        field -= temp_fv0;
    }
    ((f32 *)gPlayerMotion)[7] = field;
}
