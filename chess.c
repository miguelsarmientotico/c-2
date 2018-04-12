#include "chess.h"
#include "figures.h"

void display(){

	char** w = flipV2(king);
	interpreter(w);
}

/* create a image equal at parameter */
char** flipV2(char** ppc) {

	int i, j, k;
	char *altura, *largo;
	altura = length(*ppc);
	largo = length(ppc);

	char** aux;
	
	aux = (char*)malloc(altura);
	for (k = 0; k < largo; ++k)
		*(aux + k) = (char)malloc(largo);
	
	for (i = 0; ppc[i]; ++i)
		for (j = 0; *(ppc[i] + j); ++j);
			*(aux[i] + j) = *(ppc[i] +j);

	for (k = 0; k < largo; ++k)
		free(*(aux+k));
	free(aux);
	
	return aux;
}

/* return lenght of string */
int length(char* pc) {
	int c = 0;
	while (*(pc+c))
		c++;
	return c;
}
int width(char ** ppc) {

return 2;
}
