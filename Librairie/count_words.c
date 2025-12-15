#include <stdlib.h>
#include <stdio.h>

int count_words(char *str)
{
	int i = 0;
	int count = 1;
	int mot = 0;
	while (str[i] != '\0')
	{
		if (str[i] != ' ' && str[i] != '\'')
		{
			if (mot == 0)
			{
				count++;
				mot = 1;
			}
		}
		else
		{
			mot =0;
		}
		i++;
	}
	return (count);
}
