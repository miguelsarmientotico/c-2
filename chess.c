#include "chess.h"
#include <stdio.h>
#include <stdlib.h>
char** join(char** fig, char** fig2) {
  int i, j;
  int altura, largo, largo1, largo2;

  altura = 0;		
  largo1 = 0;
  largo2 = 0;

  char *palabra1 = (char*)fig[0];
  char *palabra2 = (char*)fig2[0];

  for(altura; fig[altura] != '\0'; altura++);
  for(largo1; palabra1[largo1] != '\0'; largo1++);
  for(largo2; palabra2[largo2] != '\0'; largo2++);

  largo = largo1 + largo2;
  char** aux = (char**) malloc(sizeof(char*) * altura +1);

  i = 0;
  j = 0;

  while (*(fig + i)) {
    *(aux+i) = (char*) malloc(sizeof(char) * largo + 1);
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


char** up(char** fig, char** fig2) {
  int i, j;
  int altura, largo, altura1, altura2;

  altura1 = 0;		
  altura2 = 0;
  largo = 0;
  char *palabra = (char*)fig[0];

  for(altura1; fig[altura1] != '\0'; altura1++);
  for(altura2; fig2[altura2] != '\0'; altura2++);
  for(largo; palabra[largo] != '\0'; largo++);

  altura = altura1 + altura2;
  char** aux = (char**) malloc(sizeof(char*) * altura +1);

  i = 0;
  j = 0;

  while (i < altura) {
    *(aux+i) = (char*) malloc(sizeof(char) * largo + 1); 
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


char** repeatH(char** elem1, int cont ) {
  int welem1 = 0;
  int lelem1 = 0;
  char *palabra1 = (char*)elem1[0];

  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);

  char **nuevo = (char**) malloc((lelem1+1)*sizeof(char*));
  for (int i = 0;i < lelem1;i++){
    nuevo[i] = (char*)malloc(((welem1*cont)+1)*sizeof(char));
  }
  nuevo[lelem1] = '\0';

  for (int i = 0; i < lelem1; i++){
    for (int j = 0;j < (welem1*cont); j++){
      nuevo[i][j] = elem1[i][j%welem1];
    }
    nuevo[i][(welem1*cont)+1] = '\0';
  }

  return nuevo;
}

char** repeatV(char** elem1, int cont ) {
  int welem1 = 0;
  int lelem1 = 0;
  char *palabra1 = (char*)elem1[0];

  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);

  char **nuevo = (char**) malloc(((lelem1*cont)+1)*sizeof(char*));
  for (int i = 0;i < (lelem1*cont);i++){
    nuevo[i] = (char*)malloc((welem1+1)*sizeof(char));
  }
  nuevo[lelem1*cont] = '\0';

  for (int i = 0; i < (lelem1*cont); i++){
    for (int j = 0;j < welem1; j++){
      nuevo[i][j] = elem1[i%lelem1][j];
    }
    nuevo[i][welem1] = '\0';
  }

  return nuevo;
}


char** flipV(char** ppc) {
  int i, j;
  int altura, largo;
  altura = 0;
  largo = 0;
  char *palabra = (char*)ppc[0];

  for(altura; ppc[altura] != '\0'; altura++);
  for(largo; palabra[largo] != '\0'; largo++);

  char** aux = malloc(sizeof(char*) * altura +1);

  i = 0;
  j = 0;

  while (*(ppc+i)) {
    *(aux+i) = malloc(sizeof(char) * largo + 1);
    while (*(*(aux+i)+j) = *(*(ppc+i)+largo-1-j))
      j++;
    i++;
    j = 0;
  }
  *(aux+i) = 0;

  return aux;
}

char** flipH(char** ppc) {
  int i, j;
  int altura, largo;

  altura = 0;
  largo = 0;
  char *palabra = (char*)ppc[0];

  for(altura; ppc[altura] != '\0'; altura++);
  for(largo; palabra[largo] != '\0'; largo++);

  char** aux = malloc(sizeof(char*) * altura +1);

  i = 0;
  j = 0;

  while (*(ppc+i)) {
    *(aux+i) = malloc(sizeof(char) * largo + 1);
    while (*(*(aux+i)+j) = *(*(ppc+altura-1-i)+j))
      j++;
    i++;
    j = 0;
  }
  *(aux+i) = 0;

  return aux;	
}

char** rotateL(char** ppc) {
  int i, j;
  int altura, largo;
  altura = 0;
  largo = 0;
  char *palabra = (char*)ppc[0];

  for(altura; ppc[altura] != '\0'; altura++);
  for(largo; palabra[largo] != '\0'; largo++);

  int tmp = altura;
  altura = largo;
  largo = tmp;

  char** aux = malloc(sizeof(char*) * altura +1);

  i = 0;
  j = 0;

  while (i < altura) {
    *(aux+i) = malloc(sizeof(char) * largo +1);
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

  char **nuevo = (char**) malloc((welem+1)*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc((lelem+1)*sizeof(char));
  }
  nuevo[welem] = '\0';
  for (int i = 0; i < welem; i++){
    for (int j = 0;j < lelem; j++){
      nuevo[i][j] = elem[welem-j-1][i];
    }
    nuevo[i][lelem] = '\0';
  }

  return nuevo;
}

char** reverse(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];

  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo = (char**) malloc((lelem+1)*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc((welem+1)*sizeof(char));
  }
  nuevo[lelem] = '\0';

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
    nuevo[i][welem] = '\0';
  }

  return nuevo;
}

char** superImpose(char** primero, char** segundo) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)primero[0];

  for(lelem; primero[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo = (char**) malloc((lelem+1)*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc((welem+1)*sizeof(char));
  }
  nuevo[lelem] = '\0';

  for (int i = 0; i < lelem; i++){
    for (int j = 0;j < welem; j++){
      if(primero[i][j] == ' ')
        nuevo[i][j] = segundo[i][j];
      else
        nuevo[i][j] = primero[i][j];
    }
    nuevo[i][welem] = '\0';
  }

  return nuevo;
}


