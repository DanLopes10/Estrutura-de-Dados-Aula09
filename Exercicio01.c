// 1- Crie um programa em C que solicite ao usuário a quantidade de alunos de uma turma.
// Utilizando alocação dinâmica (malloc), aloque um vetor para armazenar as notas dos alunos (valores reais).

// O programa deve:
// Ler as notas
// Calcular e exibir a média da turma
// Exibir a maior e a menor nota
// Liberar corretamente a memória alocada

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    float *notas = malloc(n * sizeof(float));
    if (notas == NULL) return 1;
    float soma = 0, maior, menor;
    for (int i = 0; i < n; i++) {
        scanf("%f", &notas[i]);
        soma += notas[i];
        if (i == 0) {
            maior = menor = notas[i];
        } else {
            if (notas[i] > maior) maior = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }
    }
    printf("Media: %.2f\n", soma / n);
    printf("Maior: %.2f\n", maior);
    printf("Menor: %.2f\n", menor);
    free(notas);
    return 0;
}