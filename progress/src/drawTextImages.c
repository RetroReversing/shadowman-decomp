typedef struct 
{
  u8 pad0[6];
  s16 w;
  s16 h;
  u16 sw;
  u16 sh;
  u16 flags;
  void *data;
  void *pal;
} SprImg;
typedef struct SprNode
{
  u16 x;
  u16 y;
  u16 flags;
  u8 r;
  u8 g;
  u8 b;
  u8 a;
  u8 padA[2];
  SprImg *img;
  struct SprNode *next;
} SprNode;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
void queueTexRect(s16, s16, s16, s16, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32);
/* Draws each text image in the sprite list, centering those flagged 1, scaling to screen space, and dimming alpha by fadeAmount. */ void drawTextImages(s32 arg0, SprNode *sprite, short fadeAmount)
{
  SprImg *img;
  s16 x;
  s16 y;
  u8 alphaOut;
  if (sprite != NULL)
  {
    do
    {
      img = sprite->img;
      if (img->data != NULL)
      {
        if (sprite->flags & 1)
        {
          x = ((u32) (0x140 - img->w)) >> 1;
        }
        else
        {
          x = sprite->x;
        }
        alphaOut = sprite->a;
        y = sprite->y;
        if (((s16) fadeAmount) != 0)
        {
          if (((s16) fadeAmount) < alphaOut)
          {
            alphaOut -= fadeAmount;
          }
          else
          {
            alphaOut = 0;
          }
        }
        queueTexRect((s16) (x * gSpriteScaleX), (s16) (y * spriteScrollScale), (s16) (img->w * gSpriteScaleX), (s16) (img->h * spriteScrollScale), img->w, img->h, img->data, (img->flags & 1) ? (img->pal) : (NULL), img->sw, img->sh, sprite->r, sprite->g, sprite->b, alphaOut);
      }
      sprite = sprite->next;
    }
    while (sprite != NULL);
  }
}

