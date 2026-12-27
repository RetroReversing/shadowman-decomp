typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 type; u8 p1[3]; s32 arg; u8 dur; u8 p9[3]; } Cmd;
typedef struct { u8 p0[8]; f32 f8; } Obj;
typedef struct Script {
    s32 f0; Cmd *cur; Cmd *base; Obj *obj;
    u8 flag; u8 state; u16 timer;
    s32 vals[10]; s32 cnt; f32 f40; s32 flags;
} Script;
typedef struct { u16 a; u16 b; } Info;
typedef struct Actor {
    u8 p0; u8 f1; u8 p2[0xE];
    f32 vx, vy, vz, f1C; u8 p20[4]; f32 f24;
    s16 f28; s16 p2A; s16 f2C; s16 p2E;
    f32 f30, f34, f38; s32 f3C; s16 f40; s16 p42; s32 f44; s16 f48;
    u8 p4A[0x13]; u8 f5D; u8 p5E[9]; u8 f67; Info *f68;
    u8 p6C[0x50]; u8 fBC[0x48];
    Script *scr; s32 f108; s32 tm[2]; s32 p114[2]; s32 f11C; s32 p120;
    s32 (*fn124)(struct Actor *); u8 p128[0x10]; u8 f138;
} Actor;
typedef struct { u8 p0[0xC]; f32 v0, v1, v2; u8 p18[0xC]; Vec3 pos; } Player;
typedef struct { u8 p0[0x3B]; u8 f3B; u8 p3C[4]; u8 f40; u8 p41[0x3F]; f32 f80; } Glob;
typedef struct { u8 p0[0x10]; s32 f10; u8 p14[0x10]; u8 f24; u8 p25[0x13]; f32 f38; u8 p3C[0x30]; } Tbl;

extern Tbl gWeaponTable[];
extern s32 gFragTimeSteps[];
extern u16 D_80052776;
extern Player *gPlayerMotion;
extern Player levelTarget;
extern Glob *gPlayerActor;

s32 updatePathNodeProgress(Actor *);
void tryStartPlayerAnim(Actor *, s32);
u8 updateWalkerSteering(Actor *);
u8 startPlayerAnimIfAllowed(Actor *, s32);
void advancePlayerTurnAngle(f32);
f32 sweepSegmentFiltered(Vec3 *, Vec3 *, f32);
s16 findClosestSweepableNode(Vec3 *, s32, s32);
s16 findVisiblePathNode(Vec3 *, s32, s32);
s32 func_8010D0CC(Script *);
u8 steerPlayerToward(Actor *, f32);
u8 checkPlayerLinkReady(Actor *);
u8 steerActorToward(Actor *, Vec3 *, s32);
void updatePlayerSteering(Script *, Actor *, s32);
void func_8010D1A0(Actor *);
void pushActorMotionNode(Actor *, u8 *, s32);
void spawnSurfaceEffect(f32, Vec3 *, s32, s32);
f32 __builtin_fabsf(f32);

s32 func_8010D9EC(Script *s, Actor *a) {
    Vec3 g1;
    Vec3 g2;
    Vec3 b1;
    Vec3 b2;
    Vec3 *pb;
    Player *pl;
    f32 dist;
    Cmd *next;
    s32 dbg;
    s32 t;
s32 __repair_phase_t;

    dbg = 0;
    next = NULL;
    if (s == NULL) {
        return 0;
    }
    if (s->cur == NULL) {
        return 0;
    }
    if (s->obj == NULL) {
        return 0;
    }
    __repair_phase_t = a->tm[0];
    if (__repair_phase_t != 99999999) {
        if (__repair_phase_t > 0) {
            a->tm[0] = __repair_phase_t - gFragTimeSteps[1];
        } else if ((s->flags & 1) && s->f0 != 0) {
            a->f67 = 1;
            func_8010D1A0(a);
            s = a->scr;
            s->cur = s->base + a->f108;
        }
    }
    t = a->tm[1];
    if (t != 99999999) {
        if (t > 0) {
            a->tm[1] = t - gFragTimeSteps[1];
        } else if ((s->flags & 2) && s->f0 != 0) {
            a->f67 = 1;
            func_8010D1A0(a);
        }
    }
    if (a->f5D != 0) {
        if ((s->flags & 8) && s->f0 != 0) {
            a->f67 = 1;
            func_8010D1A0(a);
        }
        a->f5D = 0;
    }
    if (a->f1 == 0) {
        if ((s->flags & 0x20) && s->f0 != 0) {
            a->f67 = 1;
            func_8010D1A0(a);
        }
    }
    if (a->f1 != 0) {
        if ((s->flags & 0x40) && s->f0 != 0) {
            a->f67 = 1;
            func_8010D1A0(a);
        }
    }
    if (s->obj->f8 * s->obj->f8 < gPlayerActor->f80 && (s->flags & 0x10) && s->f0 != 0) {
        a->f67 = 1;
        func_8010D1A0(a);
    }
    if (a->f138 >= 10 && (s->flags & 0x80) && s->f0 != 0) {
        a->f67 = 1;
        func_8010D1A0(a);
    }
    a->f67 = 0;
    if (s->cur->dur < 0xFE) {
        s->timer += D_80052776;
    }
    updatePathNodeProgress(a);

    for (;;) {
        Cmd *c;
        switch (s->cur->type) {
        case 2:
            tryStartPlayerAnim(a, a->f68->b);
            a->f2C = -2;
            if (updateWalkerSteering(a)) s->flag = 1;
            break;
        case 4:
            switch (s->state) {
            case 0: {
                f32 r1;
                f32 r2;
                b2 = gPlayerMotion->pos;
                b1 = b2;
                b1.x += -a->vx * 2000.0f;
                b1.y += -a->vy * 2000.0f + 40.0f;
                b1.z += -a->vz * 2000.0f;
                b2.x += a->vx * 2000.0f;
                b2.y += a->vy * 2000.0f + 40.0f;
                b2.z += a->vz * 2000.0f;
                r1 = sweepSegmentFiltered(&levelTarget.pos, &b1, 10.0f);
                r2 = sweepSegmentFiltered(&levelTarget.pos, &b2, 10.0f);
                if (r2 == 0.0f) r2 = 3.4028235e38f;
                if (r1 == 0.0f) r1 = 3.4028235e38f;
                if (r2 < r1) {
                    a->f24 = (f32)(-s->cur->arg);
                } else {
                    a->f24 = (f32)s->cur->arg;
                }
                s->state++;
                break;
            }
            case 1:
                advancePlayerTurnAngle(a->f24);
                break;
            }
            tryStartPlayerAnim(a, a->f68->b);
            break;
        case 5:
            if (startPlayerAnimIfAllowed(a, s->cur->arg)) s->flag = 1;
            break;
        case 6:
            dbg = a->fn124(a);
            s->flag = 1;
            break;
        case 1:
        case 3:
            s->flag = 1;
            break;
        case 7:
            switch (s->state) {
            case 0:
                a->f11C = s->cur->arg;
                s->state++;
                break;
            case 1:
                if (--a->f11C == 0) s->flag = 1;
                break;
            }
            break;
        case 8:
            switch (s->state) {
            case 0:
                a->f28 = -3;
                a->f2C = findClosestSweepableNode(&gPlayerMotion->pos, a->f44, a->f48);
                if (a->f2C == -1) s->flag = 1;
                s->state++;
                break;
            case 1:
                tryStartPlayerAnim(a, a->f68->b);
                if (updateWalkerSteering(a)) s->flag = 1;
                break;
            }
            break;
        case 9: {
            f32 f = a->f1C * 0.11764707f;
            f32 n;
            if (f > 1.3f) f = 1.3f;
            else if (f < -1.3f) f = -1.3f;
            advancePlayerTurnAngle(f);
            n = (f32)(s->cur->arg * s->cur->arg);
            {
                f32 dx = levelTarget.pos.x - gPlayerMotion->pos.x;
                f32 dz = levelTarget.pos.z - gPlayerMotion->pos.z;
                dist = __builtin_fabsf(dx * dx + dz * dz);
                if (dist < n) {
                    spawnSurfaceEffect((f32)(gWeaponTable[gPlayerActor->f40].f24 * 100), &gPlayerMotion->pos, 7, -1);
                    s->flag = 1;
                }
            }
            g1 = gPlayerMotion->pos;
            g1.y += gWeaponTable[gPlayerActor->f40].f38;
            g2.x = g1.x + gPlayerMotion->v0 * 10.0f;
            g2.y = g1.y + gPlayerMotion->v1 * 10.0f;
            g2.z = g1.z + gPlayerMotion->v2 * 10.0f;
            if (sweepSegmentFiltered(&g1, &g2, 30.0f) != 0.0f) s->flag = 1;
            break;
        }
        case 10:
            func_8010D0CC(s);
            break;
        case 11: {
            s32 *p = (s32 *)s->cur->arg;
            *p = func_8010D0CC(s);
            s->flag = 1;
            break;
        }
        case 12:
            switch (s->state) {
            case 0:
                a->f38 = (f32)func_8010D0CC(s);
                a->f34 = (f32)func_8010D0CC(s);
                a->f30 = (f32)func_8010D0CC(s);
                s->state++;
                break;
            case 1:
                tryStartPlayerAnim(a, a->f68->a);
                if (steerPlayerToward(a, (f32)s->cur->arg)) s->flag = 1;
                break;
            }
            break;
        case 13:
            a->f108 = s->cur->arg;
            s->flag = 1;
            break;
        case 14:
            t = func_8010D0CC(s);
            a->tm[t] = s->cur->arg;
            s->flag = 1;
            break;
        case 15:
            s->flags = s->cur->arg;
            s->flag = 1;
            break;
        case 16:
            switch (s->state) {
            case 0:
                a->f28 = -3;
                a->f2C = findVisiblePathNode(&gPlayerMotion->pos, a->f3C, a->f40);
                if (a->f2C == -1) s->flag = 1;
                s->state++;
                break;
            case 1:
                if (a->f2C == -1) s->flag = 1;
                tryStartPlayerAnim(a, a->f68->b);
                if (updateWalkerSteering(a)) s->flag = 1;
                break;
            }
            break;
        case 17:
            s->f40 = (f32)s->cur->arg;
            s->flag = 1;
            break;
        case 18:
            if (checkPlayerLinkReady(a)) s->flag = 1;
            break;
        case 20:
            tryStartPlayerAnim(a, s->cur->arg);
            s->flag = 1;
            break;
        case 19:
            func_8010D1A0(a);
            break;
        case 21:
            if (a->f1) s->flag = 1;
            break;
        case 22:
            s->cnt++;
            if (s->cnt < 10) s->vals[s->cnt] = s->cur->arg;
            s->flag = 1;
            break;
        case 23:
            updatePlayerSteering(s, a, s->cur->arg);
            break;
        case 24:
            switch (s->state) {
            case 0:
                a->f28 = -3;
                s->state++;
                break;
            case 1:
                tryStartPlayerAnim(a, a->f68->b);
                a->f2C = -2;
                if (updateWalkerSteering(a)) s->flag = 1;
                break;
            }
            break;
        case 25:
            tryStartPlayerAnim(a, a->f68->b);
            if (steerActorToward(a, &levelTarget.pos, gWeaponTable[gPlayerActor->f40].f10)) s->flag = 1;
            break;
        case 26:
            next = s->base + s->cur->arg;
            s->flag = 1;
            break;
        case 27:
            gPlayerActor->f3B = 1;
            s->cur->dur = 1;
            break;
        default:
            break;
        }
        if (s->cur->type != 0x11 && s->f40 != 0.0f) {
            f32 dx = levelTarget.pos.x - gPlayerMotion->pos.x;
            f32 dz = levelTarget.pos.z - gPlayerMotion->pos.z;
            dist = __builtin_fabsf(dx * dx + dz * dz);
            if (dist < s->f40 * s->f40) {
                s->flag = 1;
                do { s->f40 = 0.0f; } while (0);
            }
        }
        c = s->cur;
        if (s->timer >= s->cur->dur * 10 || s->flag == 1 || s->cur->dur == 0xFE) {
            s->flag = 0;
            s->timer = 0;
            s->state = 0;
            s->cur = s->cur + 1;
        }
        if (c->dur != 0xFE) break;
    }
    if (next != NULL) s->cur = next;
    if (dbg != 0) pushActorMotionNode(a, a->fBC, dbg);
    return 1;
}
