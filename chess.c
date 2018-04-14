
#include "chess.h"
#include "figures.h"
#include <stdio.h>

void display(){

	char** firstJoin = join2(king,queen);

	interpreter(firstJoin);
}

char** join2(char** fig, char** fig2){
  int i,j;

  int maxLength = length(fig[0]) + length(fig2[0]);
  char** aux = malloc(sizeof(char*) * (width(fig)));

  for(i = 0; i < width(fig); i++)
    *(aux + i) = malloc(sizeof(char) * maxLength);

  for(i = 0; i < width(fig); ++i){
    for(j = 0; j < maxLength; ++j){
      if(j < length(fig[0]))
          *(*(aux + i) + j) = *(*(fig + i) + j);
      else 
        *(*(aux + i) +j) = *(*(fig2 + i ) + (j - length(fig[0])));
    }
  }

  *(aux + width(fig)) = 0;

  return aux;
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
