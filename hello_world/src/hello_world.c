#include <genesis.h>

int main(bool hard)
{
  int i = 27;

  while (TRUE) {
    VDP_drawText("            ", i, i);
    i++;
    if (i >= 28) {
      i = 0;
    }
    VDP_drawText("Hello World!", i, i);
    SYS_doVBlankProcess();
  }

  return 0;
}
