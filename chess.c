#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include <stdio.h>

void display(){

	char** w = rotateL2(join(king,queen));
	interpreter(w);
}

/* create a image equal at parameter */
char** rotateL2(char** ppc) {

	/* al ser una matriz de char 
	   tenemos que darle final en cada puntero de char (string)
	   y al puntero de puntero de char (*string)
	   para decirle a la funcion 'interpreter'
	   donde acaba un string y donde acaba la matriz
	 */
	int i, j, k;
	int largo = length(ppc[0]);
	int altura = width(ppc);
	/* ahora la altura = largo 
	   y el largo = altura;
	   un simple swap(i,j)
	 */
	int tmp = altura;
	altura = largo;
	largo = tmp;

	char** aux = malloc(sizeof(char*)*altura);

	for (k = 0; k < altura; k++)
		*(aux+k) = malloc(sizeof(char)*largo);

	for (i = 0; i < altura; ++i) {
		for (j = 0; j < largo; ++j)
			*(*(aux+i)+j) = *(*(ppc+j)+altura-1-i);
		// dandole fin al string ultimo caracter = 0
		*(*(aux+i)+largo) = 0;
	}	
	//	printf("%d,%d\n", altura, largo);

	//dandole fin al puntero de strings = 0
	*(aux+altura) = 0;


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
