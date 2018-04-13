#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include <stdio.h>

void display(){

	char** w = flipV2(repeatH(up(king,queen), 2));
	char** s = king;
	interpreter(w);
}

/* create a image equal at parameter */
char** flipV2(char** ppc) {

	int i, j, k;
	char altura, largo;
	altura = width(ppc);
	largo = length(ppc[0]);

	char** aux = malloc(sizeof(char*)*altura);

	for (k = 0; k < altura; k++)
		*(aux+k) = malloc(sizeof(char)*largo);


	for (i = 0; i < altura; ++i) 
		for (j = 0; j < largo; ++j)
			*(*(aux+i)+j) = *(*(ppc+i)+(largo-j-1));
	
	/*	for (k = 0; k < largo; ++k)
		free(*(aux+k));
		free(aux);*/

	return aux;
}

/* return lenght of string */
int length(char* pc) {
	int c = 0;
	while (*(pc+c))
		c++;
	return c;
}

/* return the i */
int width(char** ppc) {
	int c = 0;
	while(*(ppc+c))
		c++;
	return c;
}
