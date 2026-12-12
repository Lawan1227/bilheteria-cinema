#include <stdio.h>
#include "consultafilme.h"

Filmes filmes[TOTALFILMES] =
{
    {1, "Vingadores DoomsDay", "18:30", 35},
    {2, "Duna 3", "21:30", 35},
    {3, "Robert Renan", "12:30", 25}
};

int consultar(void)
{
    int opfilme = 0;
    printf("================FILMES================\n%i %s %s %.2f\n%i %s %s %.2f\n%i %s %s %.2f\n================FILMES================",
           filmes[0].id, filmes[0].titulo, filmes[0].hora, filmes[0].preço,
           filmes[1].id, filmes[1].titulo, filmes[1].hora, filmes[1].preço,
           filmes[2].id, filmes[2].titulo, filmes[2].hora, filmes[2].preço);
    printf("\nEscolha Um Filme:");
    scanf("%i", &opfilme);
    return opfilme;
}