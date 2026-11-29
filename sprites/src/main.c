
#include <genesis.h>
#include "res.h"

int main(bool hard) {

  SPR_init();
  PAL_setPalette(PAL1, sonic_sprite.palette->data, CPU);

  Sprite* player = SPR_addSprite(&sonic_sprite,
                                 50, 50,
                                 TILE_ATTR(PAL1, TRUE, FALSE, FALSE));
  SPR_update();
  SYS_doVBlankProcess();
  int i = 0;
  
  SPR_setAnim(player, 2);

  while(1)
    {
      SPR_setPosition(player, i, 100);
      ++i;
      if (i >= 320) {
        i = 0;
      }

      SPR_update();
      SYS_doVBlankProcess();
    }
}
