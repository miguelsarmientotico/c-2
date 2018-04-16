#include "chess.h"
#include "figures.h"
#include <stdio.h>

void display() {

	interpreter(join(queen,flipV2(queen)));
}

char** flipV2(char** ppc) {

	int i;
	int a = altura(*ppc);
	char** aux = pawn;

	for (i = 0; ppc[i]; ++i) {
		aux[i] = ppc[a - i - 1];
		
}

	return aux;
}
int altura(char* pc) {
	int i = 0;
	while (*(pc+i))
		i++;
return i;
}
