#ifndef BANCO_H
#define BANCO_H

#include <stdio.h>

float saldo = 0.0;
int total_operacoes = 0;

void mostrarMenu() {
    printf("\n\nEscolha uma operacao\n\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Depositar\n");
    printf("3 - Sacar\n");
    printf("4 - Sair\n\n");
}

void verSaldo() {
    printf("Saldo atual: R$ %.2f\n", saldo);
    printf("Total de operacoes realizadas: %d\n", total_operacoes);
}

void depositar(float valor) {
    if (valor > 0) {
        saldo += valor;
        total_operacoes++;
        printf("Deposito realizado com sucesso!\n");
    } else {
        printf("Valor invalido. O deposito deve ser maior que zero.\n");
    }
}

void sacar(float valor) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        total_operacoes++;
        printf("Saque realizado com sucesso!\n");
    } else if (valor > saldo) {
        printf("Saldo insuficiente para realizar o saque.\n");
    } else {
        printf("Valor invalido. O saque deve ser maior que zero.\n");
    }
}

#endif
