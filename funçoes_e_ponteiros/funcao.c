#include <stdio.h>


/*
float calcularDesconto(float valor) {
    float desconto = 0.0;

    if (valor >= 200.0) {
        desconto = valor * 0.15; // 15% de desconto
    } 
    else {
        if (valor >= 100.0 && valor < 200.0) {
            desconto = valor * 0.10; // 10% de desconto
        }
        else
            desconto = 0.0; // Sem desconto
    }
    
    return desconto;
}

float calcularValorFinal(float valor, float desconto) {
    return valor - desconto;
}

int main() {
    float valor, desconto, valorFinal;

    printf("Digite o valor da compra: R$ ");
    scanf("%f", &valor);

    desconto = calcularDesconto(valor);
    valorFinal = calcularValorFinal(valor, desconto);

    printf("Desconto aplicado: R$ %.2f\n", desconto);
    printf("Valor final a pagar: R$ %.2f\n", valorFinal);

    return 0;
}
*/

int qtdAP = 0;

float calcularMedia(float n1, float n2) {
    return (n1 + n2) / 2.0;
}

void mostrarSituacao(float media) {
    if (media >= 6.0) {
        printf("Aprovado\n");
        qtdAP++;
    } else if (media >= 4.0 && media < 6.0) {
        printf("Em Recuperacao\n");
    } else {
        printf("Reprovado\n");
    }
}

int main() {

    int qtd;

    printf("Digite a quantidade de alunos: ");
    scanf("%d", &qtd);

    for (int i = 0; i < qtd; i++) {
        float n1, n2, media;
        do {
            printf("\nAluno %d:\n", i + 1);
            printf("Digite a primeira nota (0 a 10): ");
            scanf("%f", &n1);
            if (n1 < 0 || n1 > 10) {
                printf("Nota invalida. Digite novamente.\n");
            }
        } while (n1 < 0 || n1 > 10);

        do {
            printf("Digite a segunda nota (0 a 10): ");
            scanf("%f", &n2);
            if (n2 < 0 || n2 > 10) {
                printf("Nota invalida. Digite novamente.\n");
            }
        } while (n2 < 0 || n2 > 10);

        media = calcularMedia(n1, n2);
        printf("Media: %.2f - Situacao: ", media);
        mostrarSituacao(media);
    }

    printf("\nQuantidade de alunos aprovados: %d\n", qtdAP);
     
    return 0;
}

