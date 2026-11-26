#include "moon.h"

int main( )
{
  // get the palette data of moon
  PAL_setPalette(PAL1, moon.palette->data, CPU);

  // load bitmap data of moon in VRAM and draw
  VDP_drawImageEx(BG_A, &moon, TILE_ATTR_FULL(PAL1, 0, 0, 0, 1), 12, 12, 0, CPU);

  while(1)
    {
      VDP_waitVSync();
    }

  return 0;
}

