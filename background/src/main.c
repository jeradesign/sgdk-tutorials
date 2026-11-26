#include <genesis.h>
#include "res_gfx.h"

Map *bga;

int main(bool hard)
{
  u16 palette[1];

  VDP_loadTileSet(&bga_tileset, TILE_USER_INDEX, DMA);

  // init backgrounds
  bga = MAP_create(&bga_map, BG_A, TILE_ATTR_FULL(PAL0, FALSE, FALSE, FALSE, TILE_USER_INDEX));

  SYS_doVBlankProcess();

  memcpy(&palette[0], palette_all.data, 64 * 2);

  // fade in
  PAL_fadeIn(0, (4 * 16) - 1, palette, 20, TRUE);

  int i = 0;
  
  while(TRUE)
    {
      MAP_scrollTo(bga, 9920 - i, 1056);
      i++;

      // sync frame and do vblank process
      SYS_doVBlankProcess();
    }

  // release maps
  MEM_free(bga);

  return 0;
}
