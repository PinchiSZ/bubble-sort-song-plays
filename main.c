/*
 * Ordenação com Bubble Sort: audiência de músicas
 * Experiência Prática IV - Algoritmos e Pensamento Computacional
 *
 * Mostra o vetor original de reproduções e depois o ordena em ordem
 * crescente e decrescente, mantendo cada nome junto com o seu número.
 */

#include <stdio.h>
#include <string.h>

#define TAM 10

int main(void) {
    int reproducoes[TAM] = {15300, 8200, 42100, 3700, 27850, 9900, 61000, 1250, 18400, 33600};
    char nomes[TAM][12] = {"Faixa 1", "Faixa 2", "Faixa 3", "Faixa 4", "Faixa 5",
                           "Faixa 6", "Faixa 7", "Faixa 8", "Faixa 9", "Faixa 10"};

    /* Exibe o vetor no estado original, antes de qualquer ordenação */
    printf("=== DADOS ORIGINAIS ===\n");
    printf("%-4s %-12s %s\n", "Pos", "Música", "Reproduções");
    printf("----------------------------------\n");
    for (int i = 0; i < TAM; i++) {
        printf("%-4d %-12s %d\n", i + 1, nomes[i], reproducoes[i]);
    }

    /* Bubble Sort crescente: compara vizinhos e troca se estiverem fora de ordem */
    for (int i = 0; i < TAM - 1; i++) {
        /* após cada passagem, os i últimos já estão no lugar */
        for (int j = 0; j < TAM - 1 - i; j++) {
            if (reproducoes[j] > reproducoes[j + 1]) {
                /* troca o número usando uma variável temporária */
                int tempNum = reproducoes[j];
                reproducoes[j] = reproducoes[j + 1];
                reproducoes[j + 1] = tempNum;

                /* troca o nome junto, para continuar associado ao seu número */
                char tempNome[12];
                strcpy(tempNome, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], tempNome);
            }
        }
    }

    /* Exibe o resultado em ordem crescente */
    printf("\n=== ORDEM CRESCENTE ===\n");
    printf("%-4s %-12s %s\n", "Pos", "Música", "Reproduções");
    printf("----------------------------------\n");
    for (int i = 0; i < TAM; i++) {
        printf("%-4d %-12s %d\n", i + 1, nomes[i], reproducoes[i]);
    }

    /* Bubble Sort decrescente: a mesma estrutura, com a comparação invertida.
       Roda sobre o vetor já crescente, o que é válido porque o resultado
       depende só dos valores, não da ordem de entrada. */
    for (int i = 0; i < TAM - 1; i++) {
        for (int j = 0; j < TAM - 1 - i; j++) {
            if (reproducoes[j] < reproducoes[j + 1]) {
                int tempNum = reproducoes[j];
                reproducoes[j] = reproducoes[j + 1];
                reproducoes[j + 1] = tempNum;

                char tempNome[12];
                strcpy(tempNome, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], tempNome);
            }
        }
    }

    /* Exibe o resultado em ordem decrescente */
    printf("\n=== ORDEM DECRESCENTE ===\n");
    printf("%-4s %-12s %s\n", "Pos", "Música", "Reproduções");
    printf("----------------------------------\n");
    for (int i = 0; i < TAM; i++) {
        printf("%-4d %-12s %d\n", i + 1, nomes[i], reproducoes[i]);
    }

    return 0;
}