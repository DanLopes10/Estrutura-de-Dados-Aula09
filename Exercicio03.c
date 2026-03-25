// 3-Matriz Dinâmica com Ponteiro de Ponteiro
// Crie um programa em C que leia dois inteiros L e C, representando o número de linhas e colunas.
// Utilizando ponteiro de ponteiro (int **), aloque dinamicamente uma matriz L × C.

// O programa deve:
// Ler os valores da matriz
// Calcular a soma de cada linha
// Identificar o maior elemento da matriz
// Liberar toda a memória alocada corretamente

#include <stdio.h>
#include <stdlib.h>

int main() {
    int l, c;
    scanf("%d %d", &l, &c);
    int **matriz = malloc(l * sizeof(int *));
    if (matriz == NULL) return 1;
    for (int i = 0; i < l; i++) {
        matriz[i] = malloc(c * sizeof(int));
        if (matriz[i] == NULL) return 1;
    }
    int maior;
    for (int i = 0; i < l; i++) {
        int soma = 0;
        for (int j = 0; j < c; j++) {
            scanf("%d", &matriz[i][j]);
            soma += matriz[i][j];
            if (i == 0 && j == 0) maior = matriz[i][j];
            else if (matriz[i][j] > maior) maior = matriz[i][j];
        }
        printf("Soma linha %d: %d\n", i + 1, soma);
    }
    printf("Maior elemento: %d\n", maior);
    for (int i = 0; i < l; i++) {
        free(matriz[i]);
    }
    free(matriz);
    return 0;
}