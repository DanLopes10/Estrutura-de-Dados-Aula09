// 2-  Vetor Inicializado com calloc
// Desenvolva um programa em C que solicite ao usuário um valor inteiro N.
// Utilizando calloc, aloque um vetor de N inteiros, garantindo que todos os elementos sejam inicializados com zero.

// O programa deve:
// Exibir o vetor logo após a alocação
// Solicitar novos valores para o vetor
// Exibir o vetor atualizado
// Liberar a memória corretamente

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    int *vetor = calloc(n, sizeof(int));
    if (vetor == NULL) return 1;
    for (int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    free(vetor);
    return 0;
}