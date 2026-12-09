typedef struct { f32 x, y, z; } SweepVec;
typedef struct {
    u8 pad00[0x24];
    SweepVec translation;
    u8 pad30[4];
    f32 matrix[3][3];
    SweepVec origin;
} SweepTransform;
typedef struct {
    u8 pad00[0x1C];
    f32 (*planes)[4];
    u8 pad20[0x1C];
    u16 flags;
} SweepMesh;
typedef struct {
    u8 pad00[8];
    u16 plane;
} SweepHit;
typedef struct {
    SweepMesh *mesh;
    SweepTransform *transform;
    SweepHit *hit;
} SweepContact;
typedef struct {
    s32 active;
    SweepVec offset;
    s32 parameter;
    u16 flags, result, surface, pad1A;
    SweepContact contacts[5];
} SweepProbe;
typedef struct {
    s32 unk00;
    SweepVec start, direction, motion;
    s32 count;
    SweepProbe *probes;
    f32 cosPitch, cosYaw, sinPitch, sinYaw, planeNormal;
    s16 collided;
    u16 contactId;
    SweepVec end, outDirection;
    f32 (*matrix)[3];
} Sweep;
extern Sweep D_800453D8;
extern f32 D_8005EA40, D_8005EA44, D_8005EA48, D_8005EA4C, D_8005EA50;
extern u16 D_8005EA5C;
extern SweepTransform *D_8005EA60;
extern f32 D_8005EA64, D_8005EA68, D_8005EA6C;
extern SweepContact D_8005EA80[];
extern f32 D_80061960, D_80061964, D_80061968, D_80061970, D_80061974;
extern union { s32 index; struct { u16 hi, lo; } half; } D_8006197C;
extern s32 D_80061980;
extern u16 D_80061982;
extern SweepMesh *D_80061A10;
extern void func_8023A0DC(f32, f32, f32, void *, void *);
extern void func_8023A154(f32, f32, f32, void *, void *);
extern s32 func_80235FD8(SweepVec *, SweepVec *, s32, s32);
extern void func_80235F38(SweepHit *);
extern void func_802CB820(void);

void func_8023567C(Sweep *sweep, f32 bounce) {
    s16 pass = 0;
    s16 i = 0;
    f32 sinYaw = 0.0f, cosYaw = 0.0f, cosPitch = 0.0f, sinPitch = 0.0f;
    f32 dx = sweep->motion.x, dy = sweep->motion.y, dz = sweep->motion.z;
    f32 vx = sweep->direction.x, vy = sweep->direction.y, vz = sweep->direction.z;
    f32 x, y, z;
    SweepProbe *probe = sweep->probes;
    D_80061980 = -1;
    sweep->collided = 0;
    D_80061960 = sweep->start.x;
    D_80061964 = sweep->start.y;
    D_80061968 = sweep->start.z;
    sweep->planeNormal = 0.0f;
    D_8005EA64 = D_80061960 + dx;
    D_8005EA68 = D_80061964 + dy;
    D_8005EA6C = D_80061968 + dz;
    if (sweep->count > 0) {
        do {
            i++;
            probe->result = 0;
            probe++;
        } while (i < sweep->count);
    }
    do {
        SweepTransform *transform;
        SweepVec turned;
        SweepVec rotated;
        f32 fraction, remainder;
        f32 fx, fy, fz;
        f32 mx, my, mz, my2, nx, ny, nz, ny2;
        x = D_8005EA64;
        y = D_8005EA68;
        z = D_8005EA6C;
        probe = sweep->probes;
        i = 0;
        D_8006197C.index = -1;
        D_80061974 = *(f32 *)0x2023B0;
        if (sweep->count > 0) {
            do {
                if (probe->active) {
                    f32 ox = probe->offset.x;
                    f32 oy = probe->offset.y;
                    f32 oz = probe->offset.z;
                    SweepVec start, end;
                    s32 previous = D_8006197C.index;
                    s16 flags;
                    if (ox != 0.0f || oz != 0.0f) {
                        func_8023A0DC(ox, oy, oz, &turned, sweep->matrix);
                        ox = turned.x;
                        oy = turned.y;
                        oz = turned.z;
                    }
                    D_8005EA5C = probe->flags;
                    start.x = D_80061960 + ox;
                    start.y = D_80061964 + oy;
                    start.z = D_80061968 + oz;
                    end.x = D_8005EA64 + ox;
                    end.y = D_8005EA68 + oy;
                    end.z = D_8005EA6C + oz;
                    flags = func_80235FD8(&start, &end, probe->parameter, i);
                    flags |= probe->result;
                    probe->result = flags;
                    if (flags) {
                        s32 index = D_8006197C.index;
                        if (index != -1) {
                            probe->surface = D_8006197C.half.lo;
                            probe->contacts[pass] = D_8005EA80[index];
                        } else {
                            probe->contacts[pass].mesh = 0;
                            probe->contacts[pass].transform = 0;
                            probe->contacts[pass].hit = 0;
                        }
                        if (D_8005EA5C & 8) {
                            D_8006197C.index = previous;
                        }
                    } else {
                        probe->contacts[pass].mesh = (SweepMesh *)-1;
                    }
                }
                probe++;
                i++;
            } while (i < sweep->count);
        }
        if (D_8006197C.index == -1) {
            break;
        }
        {
            SweepContact *c = &D_8005EA80[D_8006197C.index];
            SweepMesh *mesh = c->mesh;
            SweepHit *hit;
            transform = c->transform;
            hit = c->hit;
            D_80061A10 = mesh;
            D_8005EA60 = transform;
            if (mesh->flags & 2) {
                func_8023A154(D_80061960 - transform->origin.x, D_80061964 - transform->origin.y,
                              D_80061968 - transform->origin.z, &rotated, transform->matrix);
                D_80061960 = rotated.x;
                D_80061964 = rotated.y;
                D_80061968 = rotated.z;
                func_8023A154(dx, dy, dz, &rotated, D_8005EA60->matrix);
                dx = rotated.x;
                dy = rotated.y;
                dz = rotated.z;
                func_8023A154(vx, vy, vz, &rotated, D_8005EA60->matrix);
                vx = rotated.x;
                vy = rotated.y;
                vz = rotated.z;
            } else {
                D_80061960 -= transform->translation.x;
                D_80061964 -= transform->translation.y;
                D_80061968 -= transform->translation.z;
            }
            fraction = D_80061970;
            fx = fraction * dx;
            fy = fraction * dy;
            fz = fraction * dz;
            remainder = *(f32 *)0x2023B4 - fraction;
            dx *= remainder;
            dy *= remainder;
            dz *= remainder;
            sweep->collided = 1;
            sweep->contactId = D_80061982;
            x = D_80061960 + fx;
            y = D_80061964 + fy;
            D_8005EA50 = -D_80061A10->planes[hit->plane][1];
            sweep->planeNormal = D_8005EA50;
            z = D_80061968 + fz;
            func_80235F38(hit);
        }
        cosYaw = D_8005EA44;
        sinYaw = D_8005EA4C;
        cosPitch = D_8005EA40;
        sinPitch = D_8005EA48;
        mx = dx * cosYaw + dz * -sinYaw;
        mz = dx * sinYaw + dz * cosYaw;
        my = dy * cosPitch + mz * -sinPitch;
        mz = dy * sinPitch + mz * cosPitch;
        my = -(my * bounce);
        my2 = my * -sinPitch + mz * cosPitch;
        dy = my * cosPitch + mz * sinPitch;
        dx = mx * cosYaw + my2 * sinYaw;
        dz = mx * -sinYaw + my2 * cosYaw;
        nx = vx * cosYaw + vz * -sinYaw;
        nz = vx * sinYaw + vz * cosYaw;
        ny = vy * cosPitch + nz * -sinPitch;
        nz = vy * sinPitch + nz * cosPitch;
        ny = -(ny * bounce);
        ny2 = ny * -sinPitch + nz * cosPitch;
        vy = ny * cosPitch + nz * sinPitch;
        vx = nx * cosYaw + ny2 * sinYaw;
        vz = nx * -sinYaw + ny2 * cosYaw;
        if (D_80061A10->flags & 2) {
            func_8023A0DC(x, y, z, &rotated, D_8005EA60->matrix);
            x = rotated.x + D_8005EA60->origin.x;
            y = rotated.y + D_8005EA60->origin.y;
            z = rotated.z + D_8005EA60->origin.z;
            func_8023A0DC(dx, dy, dz, &rotated, D_8005EA60->matrix);
            dx = rotated.x;
            dy = rotated.y;
            dz = rotated.z;
            func_8023A0DC(vx, vy, vz, &rotated, D_8005EA60->matrix);
            vx = rotated.x;
            vy = rotated.y;
            vz = rotated.z;
        } else {
            x += D_8005EA60->translation.x;
            y += D_8005EA60->translation.y;
            z += D_8005EA60->translation.z;
        }
        pass++;
        D_80061960 = x;
        D_80061964 = y;
        D_80061968 = z;
        D_8005EA64 = x + dx;
        D_8005EA68 = y + dy;
        D_8005EA6C = z + dz;
        if (pass >= 5) {
            if (sweep == &D_800453D8) {
                func_802CB820();
            }
            break;
        }
    } while (*(f32 *)0x2023B8 < __builtin_fabsf(dx) + __builtin_fabsf(dy) + __builtin_fabsf(dz));
    if (pass < 5) {
        probe = sweep->probes;
        i = 0;
        if (sweep->count > 0) {
            do {
                probe->contacts[pass].mesh = (SweepMesh *)-1;
                probe++;
                i++;
            } while (i < sweep->count);
        }
    }
    sweep->end.x = x;
    sweep->end.y = y;
    sweep->end.z = z;
    sweep->outDirection.x = vx;
    sweep->outDirection.y = vy;
    sweep->outDirection.z = vz;
    sweep->cosPitch = cosPitch;
    sweep->cosYaw = cosYaw;
    sweep->sinPitch = sinPitch;
    sweep->sinYaw = sinYaw;
}
