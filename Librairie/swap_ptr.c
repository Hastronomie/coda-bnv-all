#include <stdlib.h>
#include <stdio.h>

void swap_ptr(int *ptr1, int *ptr2)
{
	int tempo= *ptr1;
	*ptr1 = *ptr2;
	*ptr2 = tempo;
}
