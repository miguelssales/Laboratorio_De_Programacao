#include <stdio.h>
#define TAM 100

void binarizar(float *M, int *S, int linhas, int colunas, float t);

int main() {
    int linhas, colunas, i;
    float t, M[TAM * TAM];
    int S[TAM * TAM];

    scanf("%d %d", &linhas, &colunas);

    if (linhas <= 0 || colunas <= 0 || linhas * colunas > TAM * TAM)
        return 0;

    for (i = 0; i < linhas * colunas; i++)
        scanf("%f", M + i);

    scanf("%f", &t);

    binarizar(M, S, linhas, colunas, t);

    for (i = 0; i < linhas * colunas; i++) {
        printf("%d ", *(S + i));
        if ((i + 1) % colunas == 0)
            printf("\n");
    }

    return 0;
}

void binarizar(float *M, int *S, int linhas, int colunas, float t) {
    int i;

    for (i = 0; i < linhas * colunas; i++) {
        if (*(M + i) > t)
            *(S + i) = 1;
        else
            *(S + i) = 0;
    }
}