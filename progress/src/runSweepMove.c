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
extern f32 D_8005EA40, D_8005EA44, D_8005EA48, D_8005EA4C, sweepNormalY;
extern u16 sweepProbeFlags;
extern SweepTransform *D_8005EA60;
extern f32 D_8005EA64, D_8005EA68, D_8005EA6C;
extern SweepContact gSweepContacts[];
extern f32 D_80061960, D_80061964, D_80061968, sweepHitFraction, sweepBestFraction;
extern s32 sweepHitIndex;
extern s32 sweepHitProbe;
extern u16 D_80061982;
extern SweepMesh *gSweepMesh;
extern void mtxMulPoint(f32, f32, f32, void *, void *);
extern void transformDirByMatrix(f32, f32, f32, void *, void *);
extern s32 sweepSphereAgainstMeshes(SweepVec *, SweepVec *, s32, s32);
extern void computeSweepSurfaceFrame(SweepHit *);
extern void func_802CB820(void);

void runSweepMove(Sweep *sweep, f32 bounce) {
    s16 pass = 0;
    s16 i = 0;
    f32 sinYaw = 0.0f, cosYaw = 0.0f, cosPitch = 0.0f, sinPitch = 0.0f;
    f32 dx = sweep->motion.x, dy = sweep->motion.y, dz = sweep->motion.z;
    f32 vx = sweep->direction.x, vy = sweep->direction.y, vz = sweep->direction.z;
    f32 x, y, z;
    SweepProbe *probe = sweep->probes;
    sweepHitProbe = -1;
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
        f32 mx, my, mz, my2, nx, ny, nz, ny2, nsy, nsp, mz2, mx2, nz2, nx2;
        f32 t2,t5,t8,t9,t7,t16,t11,t17,t26,t32,t33,t34,t29,t18,t37,t19,t38;
        f32 u20,u13,u22,u36,u23,u40,u30,u41,u45,u47,u48,u49,u51,u43,u52,u28,u53;
        x = D_8005EA64;
        y = D_8005EA68;
        z = D_8005EA6C;
        probe = sweep->probes;
        i = 0;
        sweepHitIndex = -1;
        sweepBestFraction = *(f32 *)0x2023B0;
        if (sweep->count > 0) {
            do {
                if (probe->active) {
                    f32 ox = probe->offset.x;
                    f32 oy = probe->offset.y;
                    f32 oz = probe->offset.z;
                    SweepVec start, end;
                    s32 previous = sweepHitIndex;
                    s16 flags;
                    if (ox != 0.0f || oz != 0.0f) {
                        mtxMulPoint(ox, oy, oz, &turned, sweep->matrix);
                        ox = turned.x;
                        oy = turned.y;
                        oz = turned.z;
                    }
                    sweepProbeFlags = probe->flags;
                    start.x = D_80061960 + ox;
                    start.y = D_80061964 + oy;
                    start.z = D_80061968 + oz;
                    end.x = D_8005EA64 + ox;
                    end.y = D_8005EA68 + oy;
                    end.z = D_8005EA6C + oz;
                    flags = sweepSphereAgainstMeshes(&start, &end, probe->parameter, i);
                    flags |= probe->result;
                    probe->result = flags;
                    if (flags) {
                        s32 index = sweepHitIndex;
                        if (index != -1) {
                            probe->surface = ((u16 *)&sweepHitIndex)[1];
                            probe->contacts[pass] = gSweepContacts[index];
                        } else {
                            probe->contacts[pass].mesh = 0;
                            probe->contacts[pass].transform = 0;
                            probe->contacts[pass].hit = 0;
                        }
                        if (sweepProbeFlags & 8) {
                            sweepHitIndex = previous;
                        }
                    } else {
                        probe->contacts[pass].mesh = (SweepMesh *)-1;
                    }
                }
                probe++;
                i++;
            } while (i < sweep->count);
        }
        if (sweepHitIndex == -1) {
            break;
        }
        {
            SweepMesh *mesh = gSweepContacts[sweepHitIndex].mesh;
            SweepHit *hit;
            transform = gSweepContacts[sweepHitIndex].transform;
            hit = gSweepContacts[sweepHitIndex].hit;
            gSweepMesh = mesh;
            D_8005EA60 = transform;
            if (mesh->flags & 2) {
                transformDirByMatrix(D_80061960 - transform->origin.x, D_80061964 - transform->origin.y,
                              D_80061968 - transform->origin.z, &rotated, transform->matrix);
                D_80061960 = rotated.x;
                D_80061964 = rotated.y;
                D_80061968 = rotated.z;
                transformDirByMatrix(dx, dy, dz, &rotated, D_8005EA60->matrix);
                dx = rotated.x;
                dy = rotated.y;
                dz = rotated.z;
                transformDirByMatrix(vx, vy, vz, &rotated, D_8005EA60->matrix);
                vx = rotated.x;
                vy = rotated.y;
                vz = rotated.z;
            } else {
                D_80061960 -= transform->translation.x;
                D_80061964 -= transform->translation.y;
                D_80061968 -= transform->translation.z;
            }
            fraction = sweepHitFraction;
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
            sweepNormalY = -gSweepMesh->planes[hit->plane][1];
            sweep->planeNormal = sweepNormalY;
            z = D_80061968 + fz;
            computeSweepSurfaceFrame(hit);
        }
        /*A*/
        cosYaw = D_8005EA44;
        sinYaw = D_8005EA4C;
        cosPitch = D_8005EA40;
        sinPitch = D_8005EA48;
        mx = dx * cosYaw + dz * -sinYaw;
        
        my = dy * cosPitch + (dx * sinYaw + dz * cosYaw) * -sinPitch;
        mz2 = dy * sinPitch + (dx * sinYaw + dz * cosYaw) * cosPitch;
        my = -(my * bounce);
        mx2 = my * -sinPitch + mz2 * cosPitch;
        dx = mx * cosYaw + mx2 * sinYaw;
        dy = my * cosPitch + mz2 * sinPitch;
        dz = mx * -sinYaw + mx2 * cosYaw;
        mx = vx * cosYaw + vz * -sinYaw;
        mz = vx * sinYaw + vz * cosYaw;
        my = vy * cosPitch + mz * -sinPitch;
        mz2 = vy * sinPitch + mz * cosPitch;
        my = -(my * bounce);
        nx2 = my * -sinPitch + mz2 * cosPitch;
        vx = mx * cosYaw + nx2 * sinYaw;
        vy = my * cosPitch + mz2 * sinPitch;
        vz = mx * -sinYaw + nx2 * cosYaw;
        /*B*/
        if (gSweepMesh->flags & 2) {
            mtxMulPoint(x, y, z, &rotated, D_8005EA60->matrix);
            x = rotated.x + D_8005EA60->origin.x;
            y = rotated.y + D_8005EA60->origin.y;
            z = rotated.z + D_8005EA60->origin.z;
            mtxMulPoint(dx, dy, dz, &rotated, D_8005EA60->matrix);
            dx = rotated.x;
            dy = rotated.y;
            dz = rotated.z;
            mtxMulPoint(vx, vy, vz, &rotated, D_8005EA60->matrix);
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
