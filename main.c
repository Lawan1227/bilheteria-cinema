#include <stdio.h>
#include <locale.h>
#include "menu.h"
#include "consultafilme.h"
/*gcc *.c -o bilheteria; .\bilheteria*/
/*git status; git add .; git commit -m "descrição"; git push*/
int main() {
	setlocale(LC_ALL , "Portuguese");
    int opcao;
    do {
        opcao = opcaovalida();

        switch (opcao) {
            case 1:
                consultar();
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
            	printf("Acabou");
            break;
        }

    } while (opcao != 7);

    return 0;
}