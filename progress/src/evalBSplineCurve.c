typedef struct { f32 x, y, z; } SplineVec3;
f32 bsplineBasis(s32, s32, s32, f32);

/* Samples a B-spline curve: each of the first count - 1 outputs blends control points 0..lastIndex with the basis
 * weights for its parameter; the last output is the final control point. */
void evalBSplineCurve(SplineVec3 *points, s32 lastIndex, s32 knots, s32 degree, SplineVec3 *out, s32 count) {
    f32 param;
    f32 paramStep;
    f32 basis;
    s32 sample;
    s32 ctrl;

    param = 0.0f;
    paramStep = (f32)(lastIndex - degree + 2) / (f32)(count - 1);
    for (sample = 0; sample < count - 1; sample++) {
        out[sample].x = out[sample].y = out[sample].z = 0.0f;
        for (ctrl = 0; ctrl <= lastIndex; ctrl++) {
            basis = bsplineBasis(ctrl, degree, knots, param);
            out[sample].x += points[ctrl].x * basis;
            out[sample].y += points[ctrl].y * basis;
            out[sample].z += points[ctrl].z * basis;
        }
        param += paramStep;
    }
    out[count - 1] = points[lastIndex];
}
