#include <stdio.h>
#define TAM 100

float calcularErro(float *A, float *B, int n);

int main() {
    int n, i;
    float A[TAM], B[TAM];

    scanf("%d", &n);

    if (n <= 0 || n > TAM)
        return 0;

    for (i = 0; i < n; i++)
        scanf("%f", A + i);

    for (i = 0; i < n; i++)
        scanf("%f", B + i);

    printf("Erro medio quadratico: %.2f\n", calcularErro(A, B, n));

    return 0;
}

float calcularErro(float *A, float *B, int n) {
    int i;
    float soma = 0;

    for (i = 0; i < n; i++)
        soma += (*(A + i) - *(B + i)) * (*(A + i) - *(B + i));

    return soma / n;
}