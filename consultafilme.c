#include <stdio.h>
#include "consultafilme.h"

int consultar()
{
    int opfilme;
    char filme1[200] = "\n1 - Vingadores Doomsday\t18:30\tR$ 35", filme2[100] = "2 - Duna 3\t\t21:30\tR$ 35" , filme3[100] = "3 - Robert Renan\t12:30\tR$ 25";
    printf("================FILMES================%s\n%s\n%s\n================FILMES================" , filme1, filme2, filme3 );
    printf("\nEscolha Um Filme:");
    scanf("%i" , &opfilme);
}
