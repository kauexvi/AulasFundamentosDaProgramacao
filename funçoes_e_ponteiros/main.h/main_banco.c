#include <stdio.h>
#include "BANCO.h"

int main() {
    float valor;
    int opcao;

    do {
        mostrarMenu();
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                verSaldo();
                break;
            case 2:
                printf("Digite o valor a ser depositado: R$ ");
                scanf("%f", &valor);
                depositar(valor);
                break;
            case 3:
                printf("Digite o valor a ser sacado: R$ ");
                scanf("%f", &valor);
                sacar(valor);
                break;
            case 4:
                printf("\nEncerrando o programa.\n\n");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
    } while (opcao != 4);
    return 0;
}


