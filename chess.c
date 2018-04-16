
#include "chess.h"
#include "figures.h"

#include <stdio.h>

void display(){

  char** firstJoin = repeatV2(king, 8);
  char** tablero = superImpose(firstJoin, repeatV2(up(whiteSquare, reverse2(whiteSquare)), 4));
  char** algo = join(tablero, reverse(tablero));
  char** tableros = repeatH2(algo, 4);

  interpreter(tableros);
}

char** join2(char** fig, char** fig2) {
  int i, j;
  int altura, largo, largo1;

  altura = width(fig);		
  largo1 = length(*fig);
  largo = largo1+ length(*fig2);

  char** aux = (char**) malloc(sizeof(char*) * altura);

  i = 0;
  j = 0;

  while (*(fig + i)) {
    *(aux+i) = (char*) malloc(sizeof(char) * largo + 1);//probably you need to quit +1 of this line
    while (j < largo) {	                                // I don't know if this is a problem only in my pc	
      if (j < largo1)
        *(*(aux + i) + j) = *(*(fig + i) + j);	
      else
        *(*(aux + i) + j) = *(*(fig2 + i) + j - largo1);
      j++;

    }
    *(*(aux + i) + j) = 0;		
    i++;
    j = 0;
  }
  *(aux + i) = 0;

  return aux;

}


char** up2(char** fig, char** fig2) {
  int i, j;
  int altura, largo, altura1;

  altura1 = width(fig);		
  largo = length(*fig);
  altura = altura1+ width(fig2);

  char** aux = (char**) malloc(sizeof(char*) * altura);

  i = 0;
  j = 0;

  while (i < altura) {
    *(aux+i) = (char*) malloc(sizeof(char) * largo + 1);  // here is the same idea of join, that +1 probably are unnecessary
    while (j < largo) {	
      if (i < altura1)
        *(*(aux + i) + j) = *(*(fig + i) + j);	
      else
        *(*(aux + i) + j) = *(*(fig2 + i - altura1) + j);
      j++;

    }
    *(*(aux + i) + j) = 0;		
    i++;
    j = 0;
  }
  *(aux + i) = 0;

  return aux;

}


char** repeatH2(char** fig, int n){
  if(n <= 2)
    return join2(fig, fig);
  else
    return join2(fig, repeatH2(fig, n-1));
}


char** repeatV2(char** fig, int n){
  if(n <= 2)
    return up2(fig, fig);
  else
    return up2(fig, repeatV2(fig, n-1));
}


/* return lenght of string */
int length(char* a) {
  int c = 0;
  while (*(a+c))
    c++;
  return c;
}

/* return the i */
int width(char** a) {
  int c = 0;
  while(*(a+c))
    c++;
  return c;
}

/* create a image equal at parameter */
char** reverse2(char** ppc) {

	/* al ser una matriz de char 
	   tenemos que darle final en cada puntero de char (string)
	   y al puntero de puntero de char (*string)
	   para decirle a la funcion 'interpreter'
	   donde acaba un string y donde acaba la matriz
	 */
	int i, j, k;
	int largo = length(ppc[0]);
	int altura = width(ppc);

	char** aux = malloc(sizeof(char*)*altura);

	for (k = 0; k < altura; k++)
		*(aux+k) = malloc(sizeof(char)*largo);

	for (i = 0; i < altura; ++i) {
		for (j = 0; j < largo; ++j)
			*(*(aux+i)+j) = invColor2(*(*(ppc+i)+j));
		// dandole fin al string ultimo caracter = 0
		*(*(aux+i)+largo) = 0;
	}	
	//	printf("%d,%d\n", altura, largo);

	//dandole fin al puntero de strings = 0
	*(aux+altura) = 0;


	return aux;
}

char invColor2(char c) {
	
	switch (c) {
		case '_': return '=';
		case '=': return '_';
		case '.': return '@';
		case '@': return '.';
		case ' ': return ' ';
	}
	return '#';
}  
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

int height(char** ppc) {
	int c = 0;
	while (*(ppc+c))
		c++;
	return c;
}
