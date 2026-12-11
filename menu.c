#include "menu.h"
#include <stdio.h>
#include <locale.h>

void menu()
{
	setlocale(LC_ALL , "Portuguese");
	printf("========BILHETERIA========\n1. Consultar filmes disponíveis.\n2. Visualizar assentos.\n3. Reservar assento e comprar ingresso.");
	printf("\n4. Consultar e imprimir bilhete.\n5. Cancelar compra e realizar reembolso.\n6. Exibir relatório de vendas.\n7. Sair do sistema\n=====================\nEscolha uma opção: ");
}

int opcaovalida()
{
	setlocale(LC_ALL , "Portuguese");
	int opcao;
	do{
		menu();
		scanf("%i" , &opcao);
		if (opcao < 1 || opcao > 7) {
            printf("Opcao invalida! Tente novamente.\n");
        }
	}while(opcao < 1 || opcao > 7);
	return opcao;
}
