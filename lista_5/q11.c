#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int n, N, i, j;
    int X[TAM], Y[TAM], M[TAM][TAM];

    scanf("%d %d", &n, &N);

    if (n <= 0 || n > TAM || N <= 0 || N > TAM)
        return 0;

    srand(time(NULL));

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            M[i][j] = 0;

    for (i = 0; i < n; i++) {
        X[i] = rand() % N;
        Y[i] = rand() % N;
        M[Y[i]][X[i]]++;
    }

    printf("Vetor X: ");
    for (i = 0; i < n; i++)
        printf("%d ", X[i]);

    printf("\nVetor Y: ");
    for (i = 0; i < n; i++)
        printf("%d ", Y[i]);

    printf("\nMatriz M:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%d ", M[i][j]);
        printf("\n");
    }

    return 0;
}