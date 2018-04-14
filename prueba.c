#include "chess.h"
#include "figures.h"

void display(){
  char** casillero = join(knight);
  interpreter(casillero);
}
