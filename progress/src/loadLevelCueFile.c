s32 func_8011BFB0();
s32 func_8011C070();
s32 loadWavCueMarkers();
extern char strLevelDir[];
extern char strSceneDir[];
extern char strPathSep[];
extern char strWavExt[];

/* Builds the level's cue-file path (Level<nn>\Scene<nn>\...wav) in a local buffer and loads its WAVE/MARK cue markers. The first argument is unused. */
void loadLevelCueFile(s32 reserved, s32 levelNum)
{
  char path[0x28];
  u8 pad[0x18];
  s32 len;
  struct S6 { char x[6]; };
  struct S2 { char x[2]; };
  struct S5 { char x[5]; };
  if (0) { pad[0] = 0; }
  *((struct S6 *) path) = *((struct S6 *) strLevelDir);
  len = strLen(path);
  func_8011C070(&path[len], levelNum + 1, 2);
  path[len + 2] = 0;
  len = strLen(path);
  *((struct S2 *) (&path[len])) = *((struct S2 *) strPathSep);
  len = strLen(path);
  *((struct S6 *) (&path[len])) = *((struct S6 *) strSceneDir);
  len = strLen(path);
  func_8011C070(&path[len], levelNum + 3, 2);
  path[len + 2] = 0;
  len = strLen(path);
  *((struct S2 *) (&path[len])) = *((struct S2 *) strPathSep);
  func_8011BFB0(&path[strLen(path)], levelNum + 1);
  {
    char *p = path;
    len = strLen(p);
    *((struct S5 *) (p + len)) = *((struct S5 *) strWavExt);
  }
  loadWavCueMarkers(path);
}
