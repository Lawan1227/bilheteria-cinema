#include <stdio.h>
#include <locale.h>
void menu()
{
    setlocale(LC_ALL , "Portuguese");

	printf("\n========BILHETERIA========\n\n1. Consultar filmes disponíveis.\n2. Visualizar assentos.\n3. Reservar assento e comprar ingresso.");
	printf("\n4. Consultar e imprimir bilhete.\n5. Cancelar compra e realizar reembolso.\n6. Exibir relatório de vendas.\n7. Sair do sistema\n\n==========================\n\nEscolha uma opção: ");
}
int opcaovalida()
{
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
int main() {
	setlocale(LC_ALL , "Portuguese");
    int opcao;
    do {
        opcao = opcaovalida();

        switch (opcao) {
            case 1:
                printf("Consultar filmes selecionado.\n");
                break;

            case 2:
                printf("Visualizar assentos selecionado.\n");
                break;

            case 3:
                printf("Reservar ingresso selecionado.\n");
                break;

            case 4:
                printf("Consultar bilhete selecionado.\n");
                break;

            case 5:
                printf("Cancelar compra selecionado.\n");
                break;

            case 6:
                printf("Relatorio de vendas selecionado.\n");
                break;

            case 7:
            	printf("\n\nObrigado por visitar nossa bilheteria! =)");
            break;
        }

    } while (opcao != 7);

    return 0;
}
