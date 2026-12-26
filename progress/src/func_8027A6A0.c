typedef struct { f32 x; f32 y; f32 z; } V;
typedef struct { u8 p0[0x1C]; f32 f1C; u8 p1[4]; V v24; } Cam;
typedef struct { u8 p0[0x44]; u32 flags; u8 p1[0x24]; f32 f6C; } St;
extern V levelTarget[];
extern Cam *gPlayerMotion;
extern St *gPlayerActor;
void applyActorScale(void *);
void func_80270E0C(f32);
void setPlayerAimLine(V, V, f32);

f32 func_8027A6A0(void)
{
  f32 old = gPlayerActor->f6C;
  f32 ret;

  if (old == *(f32 *)0x214478)
  {
    f32 save = gPlayerMotion->f1C;
    V a;
    V b;
    func_80270E0C(*(f32 *)0x21447C);
    applyActorScale(gPlayerMotion);
    b.x = gPlayerMotion->v24.x;
    b.y = gPlayerMotion->v24.y;
    b.z = gPlayerMotion->v24.z;
    a.x = levelTarget[3].x;
    a.y = levelTarget[3].y;
    a.z = levelTarget[3].z;
    setPlayerAimLine(a, b, *(f32 *)0x214480);
    gPlayerMotion->f1C = save;
    applyActorScale(gPlayerMotion);
    ret = old;
  }
  else
  {
    f32 thr = *(f32 *)0x214478;
    ret = old;
    gPlayerActor->f6C = thr;
    gPlayerActor->flags &= ~0x400;
  }
  return ret;
}
