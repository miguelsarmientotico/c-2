#include "chess.h"
#include "figures.h"

void display(){
  char** blackKnight = flipV2(knight);
  
  interpreter(blackKnight);
}

char** flipV2(char** ppc) {

        char** aux = ppc;
        int i, j;

        for (i = 0; ppc[i]; ++i)
                for (j = 0; *(ppc[i] + j) /**(*(ppc + i) + j)*/; ++j)
                        *(aux[i] + j) = *(ppc[ *(ppc[i]) - i] + j);
	// el complemento, lo que se hace es n-i donde n, es el largo de mi string
        return aux;
}

