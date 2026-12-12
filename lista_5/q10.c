#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int n, N, i;
    int X[TAM], F[TAM];

    scanf("%d %d", &n, &N);

    if (n <= 0 || n > TAM || N <= 0 || N > TAM)
        return 0;

    srand(time(NULL));

    for (i = 0; i < N; i++)
        F[i] = 0;

    for (i = 0; i < n; i++) {
        X[i] = rand() % N;
        F[X[i]]++;
    }

    printf("Vetor X: ");
    for (i = 0; i < n; i++)
        printf("%d ", X[i]);

    printf("\nVetor F: ");
    for (i = 0; i < N; i++)
        printf("%d ", F[i]);

    return 0;
}