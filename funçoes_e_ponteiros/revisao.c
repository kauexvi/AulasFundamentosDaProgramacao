/*
===============================================================================
  REVISAO P4 - FUNDAMENTOS DE PROGRAMACAO (C)
  Foco: Funcoes/Procedimentos, Ponteiros (Valor vs. Referencia), Escopo,
        Vetores, Matrizes e Strings.
  Obs.: Os #include abaixo estao aqui apenas para o arquivo compilar no PC;
        na prova no papel, nao precisa escrever #include.
===============================================================================

===============================================================================
  CHECKLIST ANTI-ERRO (LER 5 MINUTOS ANTES DA PROVA!)
===============================================================================
1. NAO REDECLARE PONTEIRO DENTRO DA FUNCAO:
   ERRADO:  int *soma = 0;       // quebra compilacao / zera endereco, nao valor!
   CERTO:   *soma = 0;           // sem "int" / "float"! O parametro ja existe.

2. NAO MISTURE "*" COM "[]" NO PARAMETRO DE VETOR OU STRING:
   ERRADO:  void f(int *v[], char *txt[])
   CERTO:   void f(int v[], char txt[])
   Motivo:  Vetor e string JA sao passados por referencia automaticamente.
            Dentro da funcao, use v[i] e txt[i] normalmente (SEM asterisco!).

3. CHAMADA LIMPA NA MAIN (ZERO LIXO!):
   - NUNCA coloque o tipo da funcao na chamada (sem "void", sem "int").
   - NUNCA coloque colchetes na chamada (sem "v[10]", sem "matriz[][4]").
   - NUNCA coloque "&" em vetor, matriz ou string.
   - Use "&" APENAS em variaveis comuns que a funcao vai alterar por ponteiro.

   ERRADO:  void analisa(v[10], &med, &maior);
            vog = lerTexto(&t, &esp);
            tot = lerMatriz(m[][4], &s1, &pares);

   CERTO:   analisa(v, 10, &med, &maior);
            vog = lerTexto(t, &esp);
            tot = lerMatriz(m, &s1, &pares);

4. INCREMENTO DE PONTEIRO = SEMPRE COM PARENTESES:
   ERRADO:  *cont++;     // anda o endereco na memoria (BUG!)
   CERTO:   (*cont)++;   // soma 1 no valor apontado
   (Alternativa segura: *cont = *cont + 1; ou *cont += 1;)

5. MEDIA EM FLOAT (CUIDADO COM DIVISAO INTEIRA):
   ERRADO:  *media = soma / tam;         // int / int corta as casas decimais!
   CERTO:   *media = (float)soma / tam;  // converte para float antes de dividir

6. INICIALIZACAO E DETALHES DE SINTAXE:
   - Sempre inicialize acumuladores (*soma = 0, *cont = 0) e maior/menor
     (*maior = v[0]) FORA do laco for.
   - Se a funcao retorna valor (int/float), CAPTURE o retorno na main:
       total = minhaFuncao(...);
   - C diferencia MAIUSCULA de minuscula: char T[100] != t.
   - Revise ponto e virgula (;) no fim de toda linha e chaves {}.
   - Em declaracao na mesma linha, nao repita o tipo apos virgula:
       int a = 0, b = 0;   // certo (e nunca misture com *ptr = 0 na mesma linha)

===============================================================================
  TABELA RAPIDA: COMO RECEBER, USAR E CHAMAR NA MAIN
===============================================================================
| Tipo de dado       | Parametro na funcao  | Uso dentro da funcao | Chamada na main |
|--------------------|----------------------|----------------------|-----------------|
| Var. comum (valor) | int x                | x                    | x               |
| Var. comum (ref.)  | int *x               | *x  /  (*x)++        | &x              |
| Vetor              | int v[], int tam     | v[i]                 | v, 10           |
| String             | char s[]             | s[i]                 | s               |
| Matriz (ex: 3x4)   | int m[][4]           | m[i][j]              | m               |
===============================================================================
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* ============================================================================
   BLOCO 1: ESCOPO (VARIAVEL GLOBAL VS. VARIAVEL LOCAL)
   ============================================================================
   - Global: declarada FORA de todas as funcoes. Qualquer funcao enxerga e altera.
   - Local: declarada DENTRO de uma funcao. So existe ali dentro.
   - "Shadowing" (sombra): se uma funcao declara uma local com o MESMO nome da
     global, dentro dessa funcao o nome passa a se referir APENAS a local;
     a global fica intacta!
*/

int g = 10; // Variavel GLOBAL

void alteraLocal() {
    int g = 5;   // LOCAL com mesmo nome: NAO mexe na global!
    g = g + 2;   // local vira 7; global continua 10
}

void alteraGlobal() {
    g = g + 3;   // Sem "int" na frente: mexe direto na GLOBAL (10 -> 13)
}


/* ============================================================================
   BLOCO 2: PASSAGEM POR VALOR VS. REFERENCIA (PONTEIROS)
   ============================================================================
   - Por valor (int a): a funcao recebe uma COPIA. Alterar 'a' nao muda a main.
   - Por referencia (int *b): a funcao recebe o ENDERECO. Alterar '*b' muda a main.
*/

void trocar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}


/* ============================================================================
   BLOCO 3: PROCEDIMENTO (void) + VETOR + PONTEIROS
   ============================================================================
   Problema: Receber vetor e tamanho; devolver por ponteiro a media (float),
             o maior valor e a quantidade de zeros.
*/

void analisarVetor(int v[], int tam, float *media, int *maior, int *qtdZero) {
    int soma = 0;

    // Inicializacao de ponteiros: SEM "int" ou "float" na frente!
    *maior = v[0];
    *qtdZero = 0;

    for (int i = 0; i < tam; i++) {
        soma += v[i];

        if (v[i] == 0) {
            (*qtdZero)++; // parenteses obrigatorios!
        }

        if (v[i] > *maior) {
            *maior = v[i];
        }
    }

    *media = (float)soma / tam; // cast para evitar divisao inteira
    // Procedimento void nao precisa de "return 0;" (ou usa apenas "return;")
}


/* ============================================================================
   BLOCO 4: FUNCAO (return) + STRING (gets, strlen, toupper) + PONTEIRO
   ============================================================================
   Problema: Receber uma string, converter a propria string para MAIUSCULAS
             com toupper(), contar espacos por ponteiro e RETORNAR qtd de vogais.
   Dica:
   - Pode percorrer com "txt[i] != '\0'" OU "i < strlen(txt)".
   - Converta com toupper(txt[i]) ANTES de testar vogais, assim pega 'a' e 'A'.
   - Para minusculas, a funcao equivalente e tolower(txt[i]).
*/

int analisarTexto(char txt[], int *qtdEspacos) {
    int qtdVogais = 0;
    *qtdEspacos = 0; // inicializa o valor apontado (sem "int"!)

    for (int i = 0; txt[i] != '\0'; i++) {
        // 1) Altera a propria string original para maiuscula
        txt[i] = toupper(txt[i]);

        // 2) Conta espacos em branco via ponteiro
        if (txt[i] == ' ') {
            (*qtdEspacos)++;
        }

        // 3) Conta vogais (como ja converteu acima, basta testar maiusculas)
        if (txt[i] == 'A' || txt[i] == 'E' || txt[i] == 'I' ||
            txt[i] == 'O' || txt[i] == 'U') {
            qtdVogais++;
        }
    }

    return qtdVogais;
}


/* ============================================================================
   BLOCO 5: FUNCAO (return) + MATRIZ + PONTEIROS
   ============================================================================
   Problema: Matriz 3x4; calcular por ponteiro a soma da 1a linha (i == 0)
             e a qtd de pares maiores que 10; RETORNAR a soma total.
   Atencao: No parametro da funcao, a QTD DE COLUNAS e obrigatoria: int m[][4].
            Na chamada da main, passa apenas o nome puro: m.
*/

int analisarMatriz(int m[][4], int *somaLinha0, int *qtdParesMaior10) {
    int somaTotal = 0;
    *somaLinha0 = 0;
    *qtdParesMaior10 = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            somaTotal += m[i][j];

            if (i == 0) {
                *somaLinha0 += m[i][j];
            }

            if (m[i][j] > 10 && m[i][j] % 2 == 0) {
                (*qtdParesMaior10)++;
            }
        }
    }

    return somaTotal;
}


/* ============================================================================
   BLOCO 6: MAIN DE EXEMPLO (OBSERVE AS CHAMADAS LIMPAS!)
   ============================================================================
*/

int main() {
    // --- Teste 1: Escopo ---
    alteraLocal();   // g continua 10
    alteraGlobal();  // g vira 13

    // --- Teste 2: Troca por referencia ---
    int a = 10, b = 3;
    trocar(&a, &b);  // agora a = 3, b = 10

    // --- Teste 3: Vetor + void + ponteiros ---
    int v[10] = {5, 0, 12, 8, 0, 3, 7, 1, 9, 4};
    float med;
    int maior, zeros;

    // Chamada limpa: sem "void", sem "[10]", sem "&" no vetor!
    analisarVetor(v, 10, &med, &maior, &zeros);
    printf("Vetor -> Media: %.2f | Maior: %d | Zeros: %d\n", med, maior, zeros);

    // --- Teste 4: String + ponteiro + return ---
    char texto[100];
    int espacos, vogais;

    printf("Digite uma frase: ");
    gets(texto); // Liberado na prova (no compilador moderno pode dar aviso)

    // Chamada limpa: sem "&" na string, capturando o return em "vogais"
    vogais = analisarTexto(texto, &espacos);
    printf("Texto: %s | Espacos: %d | Vogais: %d\n", texto, espacos, vogais);

    // --- Teste 5: Matriz + ponteiros + return ---
    int matriz[3][4] = {
        {2, 12, 4, 16},
        {5, 11, 20, 3},
        {8, 14, 9, 1}
    };
    int somaPrimeira, paresDez, somaGeral;

    // Chamada limpa: apenas "matriz" (sem "[][4]" e sem "&")
    somaGeral = analisarMatriz(matriz, &somaPrimeira, &paresDez);
    printf("Matriz -> 1a Linha: %d | Pares>10: %d | Total: %d\n",
           somaPrimeira, paresDez, somaGeral);

    return 0;
}