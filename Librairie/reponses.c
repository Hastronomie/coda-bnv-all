#include <stdlib.h>
#include <stdio.h>

int ask(int * rep, int * verif)
{
        printf("\nIndiquez le numéro de la case sur laquelle vous mettrez un O !\nLe 1 est en haut à gauche et 9 en bas à droite.\n");
	*verif = scanf("%d", rep);
}

void viderBuffer()
{
    int c = 0;
    while (c != '\n' && c != EOF)
    {
        c = getchar();
    }
}

    // while (verif==0)
    // {
    //     printf("Ce n'est pas un charactère valide, dommage !\n");
    //     viderBuffer();
    //     system("clear");
    //     ask(&rep, &verif);
    // }

    // while (rep < 1 || rep > 9)
    // {
    //     if (rep > 9)
    //     {
    //         printf("Le numéro saisie est trop grand ! Il doit être compris entre 1 et 9 !\n");
    //     }
    //     else if (rep < 1)
    //     {
    //         printf("Le nombre saisie est trop petit ! Il doit être compris entre 1 et 9 !\n");
    //     }
    //     system("clear");
    //     ask(&rep, &verif);
    // }