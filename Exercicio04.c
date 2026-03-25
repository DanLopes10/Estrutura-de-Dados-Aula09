// 4- Função com Ponteiro para Ponteiro
// Implemente um programa em C que contenha uma função responsável por alocar dinamicamente um vetor de inteiros.
// A função deve:

// Receber um ponteiro para ponteiro;
// Receber o tamanho do vetor;
// Realizar a alocação usando calloc;
// Chamar a função de alocação;
// Preencher o vetor;
// Exibir os valores;
// realloc o tamanho do vetor o preencha novamente;
// Liberar a memória corretamente



// A função realloc em C, presente na <stdlib.h>, redimensiona blocos de memória alocados dinamicamente (malloc/calloc). Ela altera o tamanho de um ponteiro existente para um novo, copiando o conteúdo original, e retorna um novo ponteiro (ou NULL se falhar). Se a realocação falhar, a memória original não é liberada.

// void *realloc(void *ptr, size_t new_size);

#include <stdio.h>
#include <stdlib.h>

void alocar(int **p, int n) {
    *p = calloc(n, sizeof(int));
    if (*p == NULL) exit(1);
}

int main() {
    int *vetor;
    int n;
    scanf("%d", &n);
    alocar(&vetor, n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    int novo;
    scanf("%d", &novo);
    vetor = realloc(vetor, novo * sizeof(int));
    if (vetor == NULL) exit(1);
    for (int i = 0; i < novo; i++) {
        scanf("%d", &vetor[i]);
    }
    for (int i = 0; i < novo; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    free(vetor);
    return 0;
}