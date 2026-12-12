#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int n, N, i, j, r;
    int X[TAM], Y[TAM], M[TAM][TAM];

    scanf("%d %d", &n, &N);

    if (n > TAM || N > TAM || n <= 0 || N <= 0)
        return 0;

    srand(time(NULL));

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            M[i][j] = 0;

    for (i = 0; i < n; i++) {
        X[i] = rand() % N;
        r = rand() % 10 + 1;

        if (r <= 3)
            Y[i] = X[i];
        else if (r <= 5)
            Y[i] = X[i] - 1;
        else if (r <= 7)
            Y[i] = X[i] + 1;
        else if (r == 8)
            Y[i] = X[i];
        else if (r == 9)
            Y[i] = X[i] - 2;
        else
            Y[i] = X[i] + 2;

        if (Y[i] < 0)
            Y[i] = 0;
        else if (Y[i] >= N)
            Y[i] = N - 1;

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