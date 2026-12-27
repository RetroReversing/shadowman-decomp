#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 spherePlaneSide(void *plane, void *point, f32 radius);

/* Returns 1 if the sphere (center, radius) lies inside all four planes of the prism, else 0. */
s32 isSphereInPrism(void *prism, void *center, f32 radius) {
    f32 planeDot;
    s32 sideSum1;
    s32 sideSum2;
    s32 sideSum3;

    planeDot = M2C_FIELD(center, f32 *, 0) * M2C_FIELD(prism, f32 *, 0x54);
    planeDot = planeDot + M2C_FIELD(center, f32 *, 4) * M2C_FIELD(prism, f32 *, 0x58);
    planeDot = planeDot + M2C_FIELD(center, f32 *, 8) * M2C_FIELD(prism, f32 *, 0x5C);
    planeDot = planeDot - M2C_FIELD(prism, f32 *, 0x60);
    if ((f64)radius < fabs((f64)planeDot)) {
        return 0;
    }
    sideSum1 = spherePlaneSide((u8 *)prism + 0x24, center, radius);
    sideSum2 = sideSum1 + spherePlaneSide((u8 *)prism + 0x34, center, radius);
    sideSum3 = sideSum2 + spherePlaneSide((u8 *)prism + 0x44, center, radius);
    return (s8)sideSum3 == 3;
}
