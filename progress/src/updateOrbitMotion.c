typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 phase; Vec vel; Vec full; s32 ramp; Vec org; Vec rad; f32 yaw; } Motion;
typedef struct { u8 pad00[0x18]; Vec pos; Vec snd; u8 pad30[0x3C]; Motion *motion; u8 pad70[0xA]; s16 trigger; s16 reverse; } Actor;
typedef struct { u8 pad00[0xC]; Vec vel; } Setup;
typedef struct { u8 pad00[8]; Actor *actor; Setup *setup; } Event;
extern s32 gFragDecaySteps;
f32 cosRadians(f32);
f32 sinRadians(f32);
/* Advances an actor's orbiting motion through its phase machine (rest, ramp up, drift, ramp down), wraps its position into 0-360, and places the sound source on the orbit circle. */ void updateOrbitMotion(Event *event) {
    Actor *a = event->actor;
    Motion *m = a->motion;
    Setup *setup = event->setup;
    s32 i;
    f32 t, c, s;

    switch (m->phase) {
    case 0:
        if (a->reverse) {
            m->full.x = -setup->vel.x;
            m->full.y = -setup->vel.y;
            m->full.z = -setup->vel.z;
        } else {
            m->full = setup->vel;
        }
        if (a->trigger == 1) {
            m->phase = 1;
            a->trigger = 0;
        } else {
            m->phase = 3;
            m->vel = m->full;
        }
        c = cosRadians(a->pos.y * 0.017453294f);
        s = sinRadians(a->pos.y * 0.017453294f);
        m->org.x = a->snd.x - c * 256.0f;
        m->org.z = a->snd.z + s * 256.0f;
        m->rad.x = c * 256.0f;
        m->rad.z = s * -256.0f;
        m->yaw = a->pos.y;
        break;
    case 1:
        if (a->trigger == 1) {
            m->phase = 2;
            m->ramp = 0;
            a->trigger = 0;
        }
        break;
    case 2:
        for (i = 0; i < gFragDecaySteps; i++) {
            if (m->ramp < 300) {
                m->ramp++;
            } else {
                m->phase = 3;
            }
            t = m->ramp * 0.0033333334f;
            m->vel.x = m->full.x * t;
            m->vel.y = m->full.y * t;
            m->vel.z = m->full.z * t;
            a->pos.x += m->vel.x;
            a->pos.y += m->vel.y;
            a->pos.z += m->vel.z;
        }
        goto orbit;
    case 3:
        a->pos.x += gFragVelocityScale * m->vel.x;
        a->pos.y += gFragVelocityScale * m->vel.y;
        a->pos.z += gFragVelocityScale * m->vel.z;
        if (a->trigger == 1) {
            m->phase = 4;
            m->ramp = 300;
            a->trigger = 0;
        }
        goto orbit;
    case 4:
        for (i = 0; i < gFragDecaySteps; i++) {
            if (m->ramp != 0) {
                m->ramp--;
            } else {
                m->phase = 1;
            }
            t = m->ramp * 0.0033333334f;
            m->vel.x = m->full.x * t;
            m->vel.y = m->full.y * t;
            m->vel.z = m->full.z * t;
            a->pos.x += m->vel.x;
            a->pos.y += m->vel.y;
            a->pos.z += m->vel.z;
        }
    orbit:
        c = cosRadians((a->pos.y - m->yaw) * 0.017453294f);
        a->snd.x = m->org.x + m->rad.x * c;
        a->snd.z = m->org.z + m->rad.z * c;
        break;
    }
    if (a->pos.x > 360.0f) {
        a->pos.x -= 360.0f;
    } else if (a->pos.x < 0.0f) {
        a->pos.x += 360.0f;
    }
    if (a->pos.y > 360.0f) {
        a->pos.y -= 360.0f;
    } else if (a->pos.y < 0.0f) {
        a->pos.y += 360.0f;
    }
    if (a->pos.z > 360.0f) {
        a->pos.z -= 360.0f;
    } else if (a->pos.z < 0.0f) {
        a->pos.z += 360.0f;
    }
}
