#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char * get_file(FILE * fp)
{
    char * content;
    char buffer[10];

    content = malloc(sizeof(char));
    content[0] = '\0';

    while(fgets(buffer, 10, fp) != NULL) //lire tous les caractères pointés par fp jusqu'à épuisement, 10 par 10
    {
        content = realloc(content, (strlen(buffer) * sizeof(char)) + strlen(content) * sizeof(char)); //realloc réajoute 10 à chaque tours de la mémoire 
        content = strcat(content, buffer); //on va coller content à buffer
    }

    return content;
}