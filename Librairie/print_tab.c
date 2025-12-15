#include <stdlib.h>
#include <stdio.h>
#include "str_cpy.h"
#include "str_len.h"

void print_tab(char ** tab)
{
    int i=0;
	while (tab[i]!= NULL)
    {
        printf("%s\n", tab[i]);
        i++;
    }
}
