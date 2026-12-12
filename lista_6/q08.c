#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int somarDiagonal(int *M, int n);

int main() {
    int N, i, j, soma;
    int M[TAM * TAM];

    scanf("%d", &N);

    if (N <= 0 || N > TAM)
        return 0;

    srand(time(NULL));

    for (i = 0; i < N * N; i++)
        *(M + i) = rand() % 10;

    printf("Matriz:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%d ", *(M + i * N + j));
        printf("\n");
    }

    soma = somarDiagonal(M, N);

    printf("Soma da diagonal principal: %d\n", soma);

    if (soma % 2 == 0)
        printf("Par\n");
    else
        printf("Impar\n");

    return 0;
}

int somarDiagonal(int *M, int n) {
    int i, soma = 0;

    for (i = 0; i < n; i++)
        soma += *(M + i * n + i);

    return soma;
}