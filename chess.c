#include "figures.h"

char** flipV(char** ppc) {

	char** aux = ppc;
	int i, j;

	for (i = 0; *(ppc + i); ++i)
		for (j = 0; *(*(ppc + i) + j); ++j)
			*(*(aux + i) + j) = *(*(ppc + j) + i);

	return aux;
}
