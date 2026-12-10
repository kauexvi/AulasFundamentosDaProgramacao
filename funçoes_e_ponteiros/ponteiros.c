#include <stdio.h>
#include <ctype.h>
#include <string.h>
/*
void trocar(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 10, b = 20;
    printf("Antes da troca: a = %d, b = %d\n", a, b);
    trocar(&a, &b);
    printf("Depois da troca: a = %d, b = %d\n", a, b);
}
*/

/*
int main() {
// Passagem por VALOR: recebe uma cópia, não altera a original
int a = 5, b = 15;
int *p = &a; // o conteudo que tiver *p vai gravar na variavel A!

*p = b + 2; // *p esta gravando na variavel A!, pois esta apontando para A!
p = &b; // p agora aponta para a variavel b
*p = a - 3; // *p esta gravando na variavel B!, pois esta apontando para B! e como a esta registrado na linha 7 como 17, ira imprimir 17 na formula

printf("a = %d, b = %d\n", a, b);
    return 0;
}
*/

/*
int calcularDivisao(int dividendo, int divisor, int *quociente, int *resto) {
    if (divisor == 0) {
        return 0; // Erro: divisão por zero
    }
    *quociente = dividendo / divisor;
    *resto = dividendo % divisor;
         return 1; // Sucesso
}

int main() {
    int dividendo, divisor;
    int quociente, resto;

    printf("Digite o dividendo: ");
    scanf("%d", &dividendo);
    printf("Digite o divisor: ");
    scanf("%d", &divisor);


    if (calcularDivisao(dividendo, divisor, &quociente, &resto)) {
        printf("Divisao: %d / %d = %d, resto = %d\n", dividendo, divisor, quociente, resto);
    } else {
        printf("Erro: divisao por zero!\n");
    }

    return 0;
}
*/

/*
void formatarTexto(char *texto, int *qtdVogais)
{
    *qtdVogais = 0;
    for (int i = 0; texto[i] != '\0'; i++) {

        texto[i] = toupper(texto[i]);

        if (texto[i] == 'A' || texto[i] == 'E' || texto[i] == 'I' || texto[i] == 'O' || texto[i] == 'U') {
            (*qtdVogais)++;
        }
    }
}

int main() {
    char texto[100];
    int qtdVogais;

    printf("Digite um texto: ");
    gets(texto); // Lê uma linha de texto (incluindo espaços)

    formatarTexto(texto, &qtdVogais);

    printf("Texto formatado: %s", texto);
    printf("\nQuantidade de vogais: %d\n", qtdVogais);

    return 0;
}
*/

/*
int ehPalindromo(char *texto) {
    int inicio = 0;
    int fim = strlen(texto) - 1;

    while (inicio < fim) {
        if (tolower(texto[inicio]) != tolower(texto[fim])) {
            return 0; // Não é palindromo
        }
        inicio++;
        fim--;
    }
    return 1; // É palindromo
}

int main() {

    char palavra[40];
    printf("Digite uma palavra: ");
    gets(palavra);

    if (ehPalindromo(palavra)) {
        printf("A palavra '%s' e um palindromo.\n", palavra);
    } else {
        printf("A palavra '%s' nao e um palindromo.\n", palavra);
    }
    return 0;
}
*/

/*
float analisarVetor(int v[], int tam, int *maior, int *menor)
{
    *maior = v[0];
    *menor = v[0];
    float media = 0;
    float soma = 0;

        for (int i = 0; i < tam; i++) {

        if (v[i] > *maior) {
            *maior = v[i];
        }
        if (v[i] < *menor) {
            *menor = v[i];
        }
        soma += v[i];
    }
    media = soma / tam;
    return media;
}


int main() {
    int numeros[5];

    for (int i = 0; i < 5; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    int maior, menor;
    float media = analisarVetor(numeros, 5, &maior, &menor);

    printf("Maior numero: %d\n", maior);
    printf("Menor numero: %d\n", menor);
    printf("Media: %.2f\n", media);

    return 0;
}
    */

int buscarLetra(char *texto, char letra, int *primeiraPos, int *ultimaPos) {
    int qtd = 0;
    *primeiraPos = -1;
    *ultimaPos = -1;
    letra = tolower(letra);

    for (int i = 0; texto[i] != '\0'; i++) {
        if (tolower(texto[i]) == letra) {
            if (*primeiraPos == -1) {
                *primeiraPos = i; // só grava na 1ª vez que achar
            }
            *ultimaPos = i;       // atualiza sempre até sobrar a última
            qtd++;
        }
    }
    return qtd;
}

int main() {
    char t[100], l;
    int p, u, total;

    gets(t);
    scanf(" %c", &l);

    total = buscarLetra(t, l, &p, &u);

    if (total == 0) {
        printf("Letra nao encontrada\n");
    } else {
        printf("Total: %d | Primeira: %d | Ultima: %d\n", total, p, u);
    }
}