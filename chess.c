#include "chess.h"
#include <stdio.h>
#include <stdlib.h>

char** join(char** elem1, char** elem2) {
  int welem1 = 0;
  int lelem1 = 0;
  
  char *palabra1 = (char*)elem1[0];
  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);
  
  int welem2 = 0;
  int lelem2 = 0;
  
  char *palabra2 = (char*)elem2[0];
  for(lelem2; elem2[lelem2] != '\0'; lelem2++);
  for(welem2; palabra2[welem2] != '\0'; welem2++);
  int largo = 0;
  
  if(lelem1<lelem2)
    largo=lelem1;
  else
    largo=lelem2;

  char **nuevo;
	nuevo = (char**) malloc(largo*sizeof(char*));
  for (int i = 0;i < largo;i++){
    nuevo[i] = (char*)malloc((welem1+welem2)*sizeof(char));
  }
  for (int i = 0; i < largo; i++){
    for (int j = 0;j < (welem1+welem2); j++){
      if(j<welem1)
        nuevo[i][j] = elem1[i][j];
      else
        nuevo[i][j] = elem2[i][j-welem1];
    }
  }
	
  return nuevo;
}

char** up(char** elem1, char** elem2) {
  int welem1 = 0;
  int lelem1 = 0;
  char *palabra1 = (char*)elem1[0];
  
  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);
  
  int welem2 = 0;
  int lelem2 = 0;
  char *palabra2 = (char*)elem2[0];
  
  for(lelem2; elem2[lelem2] != '\0'; lelem2++);
  for(welem2; palabra2[welem2] != '\0'; welem2++);
  
  int ancho = 0;
  if(welem1<welem2)
    ancho = welem1;
  else
    ancho = welem2;


  char **nuevo;
	nuevo = (char**) malloc((lelem1+lelem2)*sizeof(char*));
  for (int i = 0;i < (lelem1+lelem2);i++){
    nuevo[i] = (char*)malloc((ancho)*sizeof(char));
  }
  for (int i = 0; i < (lelem1 +lelem2); i++){
    for (int j = 0;j < ancho; j++){
      if(i<lelem1)
        nuevo[i][j] = elem1[i][j];
      else
        nuevo[i][j] = elem2[i-lelem1][j];
    }
  }
	
  return nuevo;
}

char** repeatH(char** elem1, int cont ) {
  int welem1 = 0;
  int lelem1 = 0;
  char *palabra1 = (char*)elem1[0];
  
  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);

  char **nuevo;
	nuevo = (char**) malloc(lelem1*sizeof(char*));
  for (int i = 0;i < lelem1;i++){
    nuevo[i] = (char*)malloc((welem1*cont)*sizeof(char));
  }
  for (int i = 0; i < lelem1; i++){
    for (int j = 0;j < (welem1*cont); j++){
      nuevo[i][j] = elem1[i][j%welem1];
    }
  }
	
  return nuevo;
}

char** repeatV(char** elem1, int cont ) {
  int welem1 = 0;
  int lelem1 = 0;
  char *palabra1 = (char*)elem1[0];
  
  for(lelem1; elem1[lelem1] != '\0'; lelem1++);
  for(welem1; palabra1[welem1] != '\0'; welem1++);

  char **nuevo;
	nuevo = (char**) malloc((lelem1*cont)*sizeof(char*));
  for (int i = 0;i < (lelem1*cont);i++){
    nuevo[i] = (char*)malloc(welem1*sizeof(char));
  }
  for (int i = 0; i < (lelem1*cont); i++){
    for (int j = 0;j < (welem1); j++){
      nuevo[i][j] = elem1[i%lelem1][j];
    }
  }

	return nuevo;
}

char** flipV(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];
  
  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo;
	nuevo = (char**) malloc(lelem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(welem*sizeof(char));
  }
  for (int i = 0; i < lelem; i++){
    for (int j = 0;j < welem; j++){
      nuevo[i][j] = elem[i][welem-j-1];
    }
  }
	
  return nuevo;
}

char** flipH(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];
  
  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo;
	nuevo = (char**) malloc(lelem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(welem*sizeof(char));
  }
  for (int i = 0; i < lelem; i++){
    for (int j = 0;j < welem; j++){
      nuevo[i][j] = elem[lelem-i-1][j];
    }
  }
	
  return nuevo;
}

char** rotateL(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];
  
  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo;
	nuevo = (char**) malloc(welem*sizeof(char*));
  for (int i = 0;i < lelem;i++){
    nuevo[i] = (char*)malloc(lelem*sizeof(char));
  }
  for (int i = 0; i < welem; i++){
    for (int j = 0;j < lelem; j++){
      nuevo[i][j] = elem[j][lelem-i-1];
    }
  }
	
  return nuevo;
}

char** rotateR(char** elem) {
  int welem = 0;
  int lelem = 0;
  char *palabra = (char*)elem[0];
  
  for(lelem; elem[lelem] != '\0'; lelem++);
  for(welem; palabra[welem] != '\0'; welem++);

  char **nuevo;
	nuevo = (char**) malloc(welem*sizeof(char*));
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

  char **nuevo;
	nuevo = (char**) malloc(lelem*sizeof(char*));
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

  char **nuevo;
	nuevo = (char**) malloc(lelem*sizeof(char*));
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

