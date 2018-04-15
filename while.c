#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include <stdio.h>

void display() {

	char** k = reverse2(king);
	interpreter(k);
}

/* second version, book */
char** reverse2(char** ppc) {

	int i, j, k;
	int altura = width(ppc);
	int largo = length(*(ppc));

	char** aux = malloc(sizeof(char*) * altura);

	k = 0;
	while (*(ppc+k)) {
		*(aux + k) = malloc(sizeof(char) * largo);
		k++;
	}

	i = 0;
	j = 0;
	while (*(ppc + i)) {
		while (*(*(aux+i)+j) = invColor2(*(*(ppc+i)+j))) 
			j++;
		j = 0;
		i++;
	}
	*(aux + i) = 0;

	return aux;
}

char invColor2(char c) {

	switch (c) {
		case '_': return '=';
		case '=': return '_';
		case '.': return '@';
		case '@': return '.';
		case ' ': return ' ';
		case '\0': return '\0';
	}
	return '#';
}

int length(char* s) {
	int c = 0;
	while ( *(s+c))
		c++;
	return c;
}
int width(char** ps) {
	int c = 0;
	while ( *(ps+c))
		c++;
	return c;
}
