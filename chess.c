:#include "chess.h"
#include "figures.h"
#include <stdio.h>
#include <stdlib.h>

void display() {

	interpreter((queen,flipV2(whiteSquare)));
}

char** flipV2(char** ppc) {

	int i, j;
	int a = altura(ppc);
//	int l = largo(*ppc);

	char** aux = malloc(sizeof(char*)*a);
	for (i = 0; i < a -1; i++)
		*(aux+i) = malloc(sizeof(char)*58);

	for (i = 0; ppc[i]; ++i)
		for (j = 0; j < 58; ++j)
			*(*(aux+i) + j) = *(*(ppc+j) + i);

	for (i = 0; i < a-1; ++i)
		free(aux[i]);	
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
