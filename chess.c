
#include "chess.h"
#include "figures.h"
#include <stdio.h>

void display(){

	char** firstJoin = repeatV2(king, 8);
  char** tablero = superImpose(firstJoin, repeatV2(up(whiteSquare, reverse(whiteSquare)), 4));
  char** tableros = repeatH2(tablero, 8);
  
	interpreter(tableros);
}

char** join2(char** fig, char** fig2){
  int i,j;

  int maxLength = length(fig[0]) + length(fig2[0]);
  int width1 = width(fig);
  int length1 = length(fig[0]);
  char** aux = (char**) malloc(sizeof(char*) * (width1));

  for(i = 0; i < width1; i++)
    *(aux + i) = (char*) malloc(sizeof(char) * maxLength + 1);

  for(i = 0; i < width1; ++i){
    for(j = 0; j < maxLength; ++j){
      if(j < length1)
          *(*(aux + i) + j) = *(*(fig + i) + j);
      else 
        *(*(aux + i) +j) = *(*(fig2 + i ) + (j - length1));
    }
    
    *(*(aux + i) + maxLength) = 0;
  }

  *(aux + width1) = 0;

  return aux;
}

char** up2(char** fig, char** fig2){
  int i,j;

  int maxWidth = width(fig) + width(fig2);
  int width1 = width(fig);
  int length1 = length(fig[0]);
  char** aux = (char**) malloc(sizeof(char*) * (maxWidth));

  for(i = 0; i < maxWidth; i++)
    *(aux + i) = (char*) malloc(sizeof(char) * length1);

  for(i = 0; i < maxWidth; ++i){
    for(j = 0; j < length1; ++j){
      if(i < width1)
          *(*(aux + i) + j) = *(*(fig + i) + j);
      else 
        *(*(aux + i) +j) = *(*(fig2 + (i - width1)) + j);
    }
    
    *(*(aux + i) + length1) = 0;
  }

  *(aux + maxWidth) = 0;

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
