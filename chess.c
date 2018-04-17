#include "chess.h"
#include <stdio.h>
#include <stdlib.h>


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
    *(aux+i) = (char*) malloc(sizeof(char) * largo);
    while (j < largo) {	                              	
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
    *(aux+i) = (char*) malloc(sizeof(char) * largo); 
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

char** rotateR(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];

  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo = (char**) malloc(welem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(lelem*sizeof(char));
  }
  for (int i = 0; i < welem; i++){
    for (int j = 0;j < lelem; j++){
      nuevo[i][j] = elem[welem-j-1][i];
    }
  }

  return nuevo;
}

char** reverse(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];

  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo = (char**) malloc(lelem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(welem*sizeof(char));
  }
  for (int i = 0; i < lelem; i++){
    for (int j = 0;j < welem; j++){
      if(elem[i][j] == '_')
        nuevo[i][j] = '=';
      else if(elem[i][j] == '=')
        nuevo[i][j] = '_';
      else if(elem[i][j] == '.')
        nuevo[i][j] = '@';
      else if(elem[i][j] == '@')
        nuevo[i][j] = '.';
      else if(elem[i][j] == ' ')
        nuevo[i][j] = ' ';
      else nuevo[i][j] = '#';
    }
  }

  return nuevo;
}

char** superImpose(char** primero, char** segundo) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)primero[0];

  for(lelem; primero[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo = (char**) malloc(lelem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(welem*sizeof(char));
  }
  for (int i = 0; i < lelem; i++){
    for (int j = 0;j < welem; j++){
      if(primero[i][j] == ' ')
        nuevo[i][j] = segundo[i][j];
      else
        nuevo[i][j] = primero[i][j];
    }
  }

  return nuevo;
}

int height(char** ppc) {
  int c = 0;
  while (*(ppc+c))
    c++;
  return c;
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
