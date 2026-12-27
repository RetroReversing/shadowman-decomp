extern char *gPlayerMotion;
extern int D_8007AFB0;
extern int gPlayerActor;
extern char *D_8007B0AC;

void pushPlayerContext(char *arg0) {
    D_8007B0AC = gPlayerMotion;
    gPlayerMotion = arg0;
    D_8007AFB0 = gPlayerActor;
    gPlayerActor = ((int *)arg0)[27];
}
