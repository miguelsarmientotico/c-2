#include "chess.h"

#include <stdio.h>
#include <stdlib.h>

char** join(char** pieza1, char** pieza2) {
  char **nuevo; 
	nuevo = (char**) malloc(58*sizeof(char*));
  for (int i = 0;i < 58;i++){
    nuevo[i] = (char*)malloc(58*sizeof(char));
  }

  for (int i = 0; i < 58; i++){
    for (int j = 0;j < 58; j++){
      nuevo[i][j] = '_';
    }
  }
	return nuevo;
}

