#include "chess.h"
#include "figures.h"
#include <stdio.h>
#include <stdlib.h>

void display() {

	interpreter(join(queen,flipV2(knight)));
}

char** flipV2(char** ppc) {

	int i, j;
	int a = altura(ppc);
	int l = largo(*ppc);

	char** aux = malloc(sizeof(char*)*a);
	for (i = 0; ppc[i]; i++)
		*(aux+i) = malloc(sizeof(char)*l);

	for (i = 0; ppc[i]; ++i)
		for (j = 0; *(ppc[i] + j); ++j)
			*(*(aux+i) + j) = *(*(ppc+j) + i);

	return aux;
}
int altura(char** pc) {
	int i = 0;
	while (pc[i])
		i++;
	return i;
}
int largo(char* pc) {
	int i = 0;
	while (pc[i])
		i++;
	return i;
}
