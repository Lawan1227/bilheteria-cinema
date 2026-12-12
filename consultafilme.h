#ifndef CONSULTAFILME_H
#define CONSULTAFILME_H

#define TOTALFILMES 3

typedef struct 
{
    int id;
    char titulo[100];
    char hora[50];
    float preço;

}Filmes;

int consultar(void);

#endif