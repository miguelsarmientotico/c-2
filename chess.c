#include "chess.h"

#include <stdio.h>
#include <stdlib.h>

char** join(char** ppc) {

	int i;
	int a = sizeof(ppc)/8;
	//char** aux = malloc(sizeof(char*)*a);
/*
  for (i = 0; i < altura; ++i) {
	  for (j = 0; j < largo; ++j)
		  *(*(aux+i)+j) = invColor2(*(*(ppc+i)+j));
		*(*(aux+i)+largo) = 0;
	}	
  */
	return ppc;
}

