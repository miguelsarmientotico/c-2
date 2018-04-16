#include <stdlib.h>
#include <stdio.h>
#include "chess.h"
#include "figures.h"


void display() {
	char** p = (join2(reverse2(whiteSquare), queen));
	interpreter(p);
}

/* USE VERSION WHILE.C */

/* 
   while (*(ppc+i))
   while (*(*(aux+i)+j) = *(*(ppc+i)+j);
   j++;
   j = 0;
   i++;
 *(aux+i) = 0;

 */

char** flipV2(char** ppc) {
	int i, j;
	int altura, largo;

	altura = height(ppc);
	largo = length(*ppc);

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (*(ppc+i)) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (*(*(aux+i)+j) = *(*(ppc+i)+largo-1-j))
			j++;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;
}

char** flipH2(char** ppc) {
	int i, j;
	int altura, largo;

	altura = height(ppc);
	largo = length(*ppc);

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (*(ppc+i)) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (*(*(aux+i)+j) = *(*(ppc+altura-1-i)+j))
			j++;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;	
}

char** rotateL2(char** ppc) {
	int i, j;
	int altura, largo;

	altura = height(ppc);
	largo = length(*ppc);

	/* change size */
	int tmp = altura;
	altura = largo;
	largo = tmp;

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (i < altura) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (j < largo) {
			*(*(aux+i)+j) = *(*(ppc+j)+altura-1-i);
			j++;
		}
		*(*(aux+i)+largo) = 0;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;	
}

char** rotateR2(char** ppc) {
	int i, j;
	int altura, largo;

	altura = height(ppc);
	largo = length(*ppc);

	/* change size */
	int tmp = altura;
	altura = largo;
	largo = tmp;

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (i < altura) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (j < largo) {
			*(*(aux+i)+j) = *(*(ppc+largo-1-j)+i);
			j++;
		}
		*(*(aux+i)+largo) = 0;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;	
}

char** reverse2(char** ppc) {
	int i, j;
	int altura, largo;

	altura = height(ppc);
	largo = length(*ppc);

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (*(ppc+i)) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (*(*(aux+i)+j) = invColor2(*(*(ppc+i)+j)))
			j++;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;
}

/* return fig1 side fig2 */
char** superImpose2(char** pfig1, char** pfig2) {
	int i, j;
	int altura, largo;

	/* we make the min value */
	altura = (height(pfig1) < height(pfig2))? height(pfig1): height(pfig2);
	largo = (length(*pfig1) < length(*pfig2))? length(*pfig1): length(*pfig2);	

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (i < altura) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (j < largo) {
			if (*(*(pfig2+i)+j) == '#' || *(*(pfig2+i)+j) == '.' || *(*(pfig2+i)+j) == '@')
				*(*(aux+i)+j) = *(*(pfig2+i)+j);
			else
				*(*(aux+i)+j) = *(*(pfig1+i)+j);
			j++;
		}
		*(*(aux+i)+j) = 0;
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;

}

char** join2(char** pfig1, char** pfig2) {
	int i, j;
	int altura, largo;

	altura = height(pfig1);		//also pfig2
	largo = length(*pfig1) + length(*pfig2);

	char** aux = malloc(sizeof(char*) * altura);

	i = 0;
	j = 0;

	while (*(pfig1+i)) {
		*(aux+i) = malloc(sizeof(char) * largo);
		while (j < largo) {	
			if (j < length(*pfig1))
				*(*(aux+i)+j) = *(*(pfig1+i)+j);	
			else
				*(*(aux+i)+j) = *(*(pfig2+i)+j+1-length(*pfig1));
	j++;
	}
		*(*(aux+i)+j) = 0;		
		i++;
		j = 0;
	}
	*(aux+i) = 0;

	return aux;

}

char** up2(char** fig1, char** fig2) {

}

char** repeatH2(char** ppc, int cant) {

}

char** repeatV2(char** ppc, int cant) {

}

int height(char** ppc) {
	int c = 0;
	while (*(ppc+c))
		c++;
	return c;
}

int length(char* pc) {
	int c = 0; 
	while (*(pc+c))
		c++;
	return c;
}

char invColor2(char c){
	switch( c ){
		case '_': return '=';
		case '=': return '_';
		case '.': return '@';
		case '@': return '.';
		case ' ': return ' ';
		case '\0': return '\0';
	}

	return '#';
}
