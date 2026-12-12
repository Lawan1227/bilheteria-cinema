#include <stdio.h>
#include "consultafilme.h"

Filmes filmes[TOTALFILMES] =
{
    {1, "Vingadores DoomsDay" , "18:30", 35}
};

int consultar(void)
{
    int opfilme = 0;
    char filme2[100] = "2 - Duna 3\t\t21:30\tR$ 35" , filme3[100] = "3 - Robert Renan\t12:30\tR$ 25";
    printf("================FILMES================\n%i %s %s %f\n%s\n%s\n================FILMES================" , filmes[0].id,filmes[0].titulo,filmes[0].hora,filmes[0].preço, filme2, filme3 );
    printf("\nEscolha Um Filme:");
    scanf("%i" , &opfilme);
    return opfilme;
}
