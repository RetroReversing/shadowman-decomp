typedef struct { f32 x; f32 y; f32 z; } V;
typedef struct { u8 p0[0x1C]; f32 f1C; u8 p1[4]; V v24; } Cam;
typedef struct { u8 p0[0x44]; u32 flags; u8 p1[0x24]; f32 f6C; } St;
extern V levelTarget[];
extern Cam *gPlayerMotion;
extern St *gPlayerActor;
void applyActorScale(void *);
void addPlayerHeading(f32);
void setPlayerAimLine(V, V, f32);

/* While f6C is idle (-1), aims the player's line at levelTarget[3] with radius 5 and restores the model
 * scale afterwards. Otherwise resets f6C to -1 and clears the aim-line flag. Returns the previous f6C. */
f32 togglePlayerAimLine(void)
{
  f32 prevF6C = gPlayerActor->f6C;
  f32 result;

  if (prevF6C == *(f32 *)0x214478)
  {
    f32 savedF1C = gPlayerMotion->f1C;
    V a;
    V b;
    addPlayerHeading(*(f32 *)0x21447C);
    applyActorScale(gPlayerMotion);
    b.x = gPlayerMotion->v24.x;
    b.y = gPlayerMotion->v24.y;
    b.z = gPlayerMotion->v24.z;
    a.x = levelTarget[3].x;
    a.y = levelTarget[3].y;
    a.z = levelTarget[3].z;
    setPlayerAimLine(a, b, *(f32 *)0x214480);
    gPlayerMotion->f1C = savedF1C;
    applyActorScale(gPlayerMotion);
    result = prevF6C;
  }
  else
  {
    f32 idleValue = *(f32 *)0x214478;
    result = prevF6C;
    gPlayerActor->f6C = idleValue;
    gPlayerActor->flags &= ~0x400;
  }
  return result;
}
