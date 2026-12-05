#include <stdio.h>

float someNotas = 0;
int qtdNotas = 0;

void mostrarMenu() {
    printf("\n\nEscolha uma operacao\n\n");
    printf("1 - Adicionar Nota\n");
    printf("2 - Consultar Media\n");
    printf("3 - Zerar Notas\n");
    printf("4 - Sair\n\n");
}

void adicionarNota(float nota) {
    if (nota >= 0 && nota <= 10) {
        someNotas += nota;
        qtdNotas++;
        printf("Nota adicionada com sucesso!\n");
    } else {
        printf("Valor invalido. A nota deve ser maior que zero e menor ou igual a 10.\n");
    }
}

void mostrarMedia() {
    if (qtdNotas > 0) {
        float media = someNotas / qtdNotas;
        printf("Media das notas: %.2f\n", media);
    } else {
        printf("Nenhuma nota foi adicionada ainda.\n");
    }
}

void zerarNotas() {
    someNotas = 0;
    qtdNotas = 0;
    printf("Notas zeradas com sucesso!\n");
}

int main() {
    int opcao;
    float nota;

    do {
        mostrarMenu();
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite a nota a ser adicionada: ");
                scanf("%f", &nota);
                adicionarNota(nota);
                break;
            case 2:
                mostrarMedia();
                break;
            case 3:
                zerarNotas();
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