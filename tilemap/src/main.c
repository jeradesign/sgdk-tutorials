#include <genesis.h>

const u32 tile[8]=
{
		0x00111100,
		0x01144110,
		0x11244211,
		0x11244211,
		0x11222211,
		0x11222211,
		0x01122110,
		0x00111100
};

int main(bool hard) {

  //we load our unique tile data at position 1 on VRAM
  VDP_loadTileData( (const u32 *)tile, 1, 1, 0); 
	
  //we'll use one of the pre-loaded pal for now
	
  //write our tile 1 on plane A at (5,5) with pal 0
  VDP_setTileMapXY(BG_A, 1, 5, 5);
  VDP_setTileMapXY(BG_B, TILE_ATTR_FULL(PAL2, 0, 1, 0, 1), 6, 5);

  VDP_setTileMapXY(BG_A, TILE_ATTR_FULL(PAL1, 1, 0, 0, 1), 7, 7);
  VDP_setTileMapXY(BG_B, TILE_ATTR_FULL(PAL2, 0, 0, 0, 1), 7, 7);
  VDP_setTileMapXY(BG_A, TILE_ATTR_FULL(PAL1, 0, 0, 0, 1), 8, 7);
  VDP_setTileMapXY(BG_B, TILE_ATTR_FULL(PAL2, 1, 0, 0, 1), 8, 7);

  VDP_fillTileMapRect(BG_B, TILE_ATTR_FULL(PAL3, 0, 0, 0, 1), 12, 12, 8, 8);
  
  while(1)
    {
      VDP_waitVSync();
    }
}
