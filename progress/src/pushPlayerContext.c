extern char *gPlayerMotion;
extern int gSavedPlayerActor;
extern int gPlayerActor;
extern char *gSavedPlayerMotion;

/* Saves the current player motion and actor, then makes the given motion the active player context. */ void pushPlayerContext(char *motion) {
    gSavedPlayerMotion = gPlayerMotion;
    gPlayerMotion = motion;
    gSavedPlayerActor = gPlayerActor;
    gPlayerActor = ((int *)motion)[27];
}
