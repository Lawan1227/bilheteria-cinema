#include "menu.h"
#include <stdio.h>

void menu(void)
{
	printf("========BILHETERIA========\n1. Consultar filmes disponíveis.\n2. Visualizar assentos.\n3. Reservar assento e comprar ingresso.");
	printf("\n4. Consultar e imprimir bilhete.\n5. Cancelar compra e realizar reembolso.\n6. Exibir relatório de vendas.\n7. Sair do sistema\n=====================\nEscolha uma opção: ");
}

int opcaovalida(void)
{
	int opcao;
	do{
		menu();
		if (scanf("%i" , &opcao) != 1) {
			int c;
			while ((c = getchar()) != '\n' && c != EOF);
			opcao = 0;
		}
		if (opcao < 1 || opcao > 7) {
            printf("Opcao invalida! Tente novamente.\n");
        }
	}while(opcao < 1 || opcao > 7);
	return opcao;
}
