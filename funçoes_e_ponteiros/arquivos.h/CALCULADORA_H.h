#ifndef CALCULADORA_H
#define CALCULADORA_H

#include <stdio.h>


float num1, num2;

void mostrarMenu () {
    printf("Escolha uma operacao:\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("5 - Sair\n");
}

void lerNumeros () {
    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);
    printf("Digite o segundo numero: ");
    scanf("%f", &num2);
}

void somar () {
    float resultado = num1 + num2;
    printf("Resultado da soma: %.2f\n", resultado);
}

void subtrair () {
    float resultado = num1 - num2;
    printf("Resultado da subtracao: %.2f\n", resultado);
}

void multiplicar () {
    float resultado = num1 * num2;
    printf("Resultado da multiplicacao: %.2f\n", resultado);
}

void dividir () {
    if (num2 != 0) {
        float resultado = num1 / num2;
        printf("Resultado da divisao: %.2f\n", resultado);
    } else {
        printf("Erro: Divisao por zero nao e permitida.\n");
    }
}


#endif