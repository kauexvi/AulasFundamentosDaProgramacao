#include <stdio.h>
#include <string.h>
/*
float operar(int a, int b, float *media)
{
    *media = (a + b) / 2.0;
    return (*media);
}
    
int main() {
    int n1, n2;
    float res = 0;

    scanf("%d", &n1);
    scanf("%d", &n2);

    operar(n1, n2, &res);
    printf("media: %2.2f\n", res);
    
    return 0;
}

*/

/*
void extremos(int v[], int n, int *menor, int *maior)
{
    *menor = v[0];
    *maior = v[0];

    for (int i = 1; i < n; i++) {
        if (v[i] < *menor) {
            *menor = v[i];
        }
        if (v[i] > *maior) {
            *maior = v[i];
        }
    }
}

int main() {
    int numeros[5] = {10, 5, 8, 2, 15};
    int menor, maior;
    extremos(numeros, 5, &menor, &maior);

    printf("Menor numero: %d\n", menor);
    printf("Maior numero: %d\n", maior);

    return 0;
}*/

int censurarVogais(char str[], int *qtdTrocadas)
{
    *qtdTrocadas = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            str[i] = '*';
            (*qtdTrocadas)++;
        }
    }

    return strlen(str);
}

int main() {
    char palavra[100];
    int qtdTrocadas;

    printf("Digite uma palavra: ");
    gets(palavra);

    int tamanho = censurarVogais(palavra, &qtdTrocadas);

    printf("Palavra censurada: %s", palavra);
    printf("Quantidade de vogais trocadas: %d\n", qtdTrocadas);
    printf("Tamanho da palavra: %d\n", tamanho);

    return 0;
}