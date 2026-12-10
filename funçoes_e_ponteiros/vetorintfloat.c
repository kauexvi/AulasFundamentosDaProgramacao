#include <stdio.h>
/*
void dobrar(int v[], int tam) {
    for (int i = 0; i < tam; i++) {
        v[i] = v[i] * 2; // Altera o vetor original no main
    }
}

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    dobrar(numeros, 5); // Passa só o nome

    // Agora numeros vale {20, 40, 60, 80, 100}
    for (int i = 0; i < 5; i++) {
        printf("%d ", numeros[i]);
    }   
    return 0;
}
*/

/*
int contarLetrasA(char texto[]) {
    int cont = 0;
    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] == 'a' || texto[i] == 'A') {
            cont++;
        }
    }
    return cont;
}

int main() {
    char palavra[50] = "chocolate amargo com amendoim";
    int qtd = contarLetrasA(palavra);
    printf("Quantidade de A: %d\n", qtd); // Saída: 3
    return 0;
}
*/

/*
int somarMatriz(int m[][4], int linhas) {
    int soma = 0;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < 4; j++) {
            soma += m[i][j];
        }
    }
    return soma;
}

int main() {
    int mat[3][4] = {
        {5, 0, 0, 0},
        {0, 0, 2, 0},
        {0, 1, 0, 9}
    };
    printf("Soma: %d\n", somarMatriz(mat, 3)); // Saída: 17
    return 0;
}
*/

/*
void listarNomes(char nomes[][30], int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("%d - %s\n", i + 1, nomes[i]); // nomes[i] acessa a string inteira da linha i
    }
}

int main() {
    char alunos[3][30] = {"Kaue", "Ana", "Bruno"};
    listarNomes(alunos, 3);
    return 0;
}
*/

/*
void aplicarBonus(int pontos[], int tam) {
    for (int i = 0; i < tam; i++) {
        if (pontos[i] < 50) 
            pontos[i] += 5;
    }
}
void censurarLetraA(char texto[])
{
    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] == 'a' || texto[i] == 'A') {
            texto[i] = '*';
        }
    }
}

int main() {

    int notas[5] = {30, 60, 45, 80, 10};

    char palavra[30] = "Algoritmo";

    aplicarBonus(notas, 5);
    censurarLetraA(palavra);

    for (int i = 0; i < 5; i++) {
        printf("%d ", notas[i]);
    }
    printf("\n%s", palavra);
    return 0;
}
*/


/*
int somarLinha(int mat[][3], int linhaAlvo) {
    int soma = 0;
    for (int j = 0; j < 3; j++) {
        soma += mat[linhaAlvo][j];
    }
    return soma;
}

void exibirNomesComInicial(char nomes[][20], int qtd, char letra) {
    for (int i = 0; i < qtd; i++) {
        if (nomes[i][0] == letra) {
            printf("%s\n", nomes[i]);
        }
    }
}

int main() {
    int tabela[2][3] = {
        {10, 20, 30},
        {5, 15, 25}
    };
    printf("Soma da linha 1: %d\n", somarLinha(tabela, 1));

    char turma[4][20] = {"Kaue", "Lucas", "Kaua", "Mariana"};
    printf("Nomes com K:\n");
    exibirNomesComInicial(turma, 4, 'K');

    return 0;
}
*/


/*
void somarCadaLinha(int mat[][4], int linhas, int somas[])
{
    for (int i = 0; i < linhas; i++) {
        somas[i] = 0;
        for (int j = 0; j < 4; j++) {
            somas[i] += mat[i][j];
        }
    }
}

int main() {
    int matriz[3][4] = {
        {1, 2, 3, 4},
        {10, 10, 10, 10},
        {5, 0, 5, 2}
    };
    int resultados[3];
    somarCadaLinha(matriz, 3, resultados);

    for (int i = 0; i < 3; i++) {
        printf("Soma da linha %d: %d\n", i + 1, resultados[i]);
    }
    return 0;
}
*/
/*
void LerJogador (char nomes[][30], int matriz[][4], int jogador) 
{
    printf("Digite o nome do jogador %d: ", jogador + 1);
    scanf("%s", nomes[jogador]);

    printf("Digite as pontuacoes do jogador %d (4 partidas): ", jogador + 1);
    for (int j = 0; j < 4; j++) {
        scanf("%d", &matriz[jogador][j]);
    }
}

void MaiorPontuacaoPerJogador (int matriz[][4], int jogador, int maiorPontuacao[3]) 
{
    maiorPontuacao[jogador] = matriz[jogador][0];
    for (int j = 1; j < 4; j++) {
        if (matriz[jogador][j] > maiorPontuacao[jogador]) {
            maiorPontuacao[jogador] = matriz[jogador][j];
        }
    }
}

int qtdPontuacoesAbaixoD10 (int matriz[][4], int jogador) 
{
    int cont = 0;
    for (int j = 0; j < 4; j++) {
        if (matriz[jogador][j] < 10) {
            cont++;
        }
    }
    return cont;
}

int main() 
{
    char nomes[3][30];
    int matriz[3][4];
    int maiorPontuacao[3];
    int soma = 0;

    for (int i = 0; i < 3; i++) {
        LerJogador(nomes, matriz, i);
        MaiorPontuacaoPerJogador(matriz, i, maiorPontuacao);
    }
    for (int i = 0; i < 3; i++) {
        printf("Maior pontuacao do jogador %s: %d\n", nomes[i], maiorPontuacao[i]);
    }

    for (int i = 0; i < 3; i++) {
        int qtdAbaixoD10 = qtdPontuacoesAbaixoD10(matriz, i);
        soma += qtdAbaixoD10;

    }
    int qtdAbaixoD10 = qtdPontuacoesAbaixoD10(matriz, 0) + qtdPontuacoesAbaixoD10(matriz, 1) + qtdPontuacoesAbaixoD10(matriz, 2);
    printf("Quantidade de pontuacoes abaixo de 10: %d\n", qtdAbaixoD10);

    return 0;
}*/
#include <ctype.h>
#include <string.h>

void LerPalavras(char palavras[][30]) {
    for (int i = 0; i < 3; i++) {
        printf("Digite a palavra %d: ", i + 1);
        scanf("%s", palavras[i]);
    }
}
void converterParaMaiuscula(char palavras[][30]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; palavras[i][j] != '\0'; j++) {
            palavras[i][j] = toupper(palavras[i][j]);
        }
    }
}

int contarTotalCaracteres(char palavras[][30]) {
    int total = 0;
    for (int i = 0; i < 3; i++) {
        total += strlen(palavras[i]);
    }
    return total;
}

float calcularMediaTamanho(int totalCaracteres) {
    return (float)totalCaracteres / 3;
}

int main() {
    char palavras[3][30];
    LerPalavras(palavras);
    converterParaMaiuscula(palavras);
    
    int totalCaracteres = contarTotalCaracteres(palavras);
    float mediaTamanho = calcularMediaTamanho(totalCaracteres);

    printf("Palavras em maiusculo:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", palavras[i]);
    }
    printf("Media de tamanho das palavras: %.2f\n", mediaTamanho);
    printf("Total de caracteres: %d\n", totalCaracteres);

    return 0;
}
