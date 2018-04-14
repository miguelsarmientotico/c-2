#include "chess.h"

#include <stdio.h>
#include <stdlib.h>

char** join(char** pieza1, char** pieza2) {
  int ancho = 0;
  int altura = 0;
  //char* aux[] = &pieza1;
  //largo = sizeof(pieza1)/sizeof(char*);
  /*char* palabra = pieza1[0];
  largo = 0;
  ancho = 0;
  for(largo; pieza1[largo][0] != '\0'; largo++);
  */
  //int largo = sizeof(pieza1)/sizeof(char*);
  char *palabra = (char*)pieza1[0];
  for(altura; pieza1[altura] != '\0'; altura++);
  for(ancho; palabra[ancho] != '\0'; ancho++);
  
  char **nuevo;
	nuevo = (char**) malloc(altura*sizeof(char*));
  for (int i = 0;i < altura;i++){
    nuevo[i] = (char*)malloc(ancho*sizeof(char));
  }
  for (int i = 0; i < altura; i++){
    for (int j = 0;j < ancho; j++){
      nuevo[i][j] = '_';
    }
  }
	return nuevo;
}

