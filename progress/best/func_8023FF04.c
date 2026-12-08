f32 func_801132A0(f32);
f32 func_80113BE0(f32);

typedef struct { f32 w, x, y, z; } Quat_8023FF04;

void func_8023FF04(f32 *angles, Quat_8023FF04 *out, s32 order) {
    Quat_8023FF04 q;
    f32 a, b, c;
    f32 x, y, z;
    f32 c1, s1, c2, s2, c3, s3;
    f32 ss, cs, sc, cc;
    f32 sss, css, scs, ssc, ccc, scc, csc, ccs;
    s32 negate;

    negate = 0;
    a = b = c = 0.0f;
    if (order >= 12) {
        order -= 12;
        negate = 1;
    }
    x = angles[0] * *(f32 *)0x202720;
    y = angles[1] * *(f32 *)0x202720;
    z = angles[2] * *(f32 *)0x202720;
    switch (order) {
    case 0:
        a = x; b = y; c = z;
        break;
    case 1:
        a = x; b = z; c = y;
        break;
    case 2:
        a = z; b = x; c = y;
        break;
    case 3:
        a = y; b = x; c = z;
        break;
    case 4:
        a = y; b = z; c = x;
        break;
    case 5:
        a = z; b = y; c = x;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        out->w = *(f32 *)0x202758;
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return;
    }
    c1 = func_80113BE0(a);
    s1 = func_801132A0(a);
    c2 = func_80113BE0(b);
    s2 = func_801132A0(b);
    c3 = func_80113BE0(c);
    s3 = func_801132A0(c);
    ss = s1 * s2;
    cs = c1 * s2;
    sc = s1 * c2;
    cc = c1 * c2;
    sss = ss * s3;
    css = cs * s3;
    scs = sc * s3;
    ssc = ss * c3;
    ccc = cc * c3;
    scc = sc * c3;
    csc = cs * c3;
    ccs = cc * s3;
    switch (order) {
    case 0:
    case 6:
        q.w = sss - ccc;
        q.x = css + scc;
        q.y = scs - csc;
        q.z = ssc + ccs;
        break;
    case 1:
    case 7:
        q.w = sss + ccc;
        q.x = css - scc;
        q.y = scs - csc;
        q.z = ssc + ccs;
        break;
    case 2:
    case 8:
        q.w = sss - ccc;
        q.x = css + scc;
        q.y = scs + csc;
        q.z = ssc - ccs;
        break;
    case 3:
    case 9:
        q.w = sss + ccc;
        q.x = css + scc;
        q.y = scs - csc;
        q.z = ssc - ccs;
        break;
    case 4:
    case 10:
        q.w = sss - ccc;
        q.x = css - scc;
        q.y = scs + csc;
        q.z = ssc + ccs;
        break;
    case 5:
    case 11:
        q.w = sss + ccc;
        q.x = css - scc;
        q.y = scs + csc;
        q.z = ssc - ccs;
        break;
    }
    if (negate) {
        q.x = -q.x;
        q.y = -q.y;
        q.z = -q.z;
    }
    *out = q;
}
