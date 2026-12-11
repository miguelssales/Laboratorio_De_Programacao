#include <stdio.h>
#include <stdlib.h>

void histograma(const int *vetor, int quantidade, int classes)
{
    int menor, maior;
    int *frequencias;
    int maiorFrequencia = 0;
    double largura;

    if (vetor == NULL || quantidade <= 0 || classes <= 0) {
        printf("Dados invalidos para o histograma.\n");
        return;
    }

    menor = vetor[0];
    maior = vetor[0];

    for (int k = 1; k < quantidade; k++) {
        if (vetor[k] < menor) {
            menor = vetor[k];
        }
        if (vetor[k] > maior) {
            maior = vetor[k];
        }
    }

    frequencias = calloc((size_t)classes, sizeof(int));
    if (frequencias == NULL) {
        printf("Erro ao alocar memoria para o histograma.\n");
        return;
    }

    largura = ((double)maior - menor + 1.0) / classes;

    for (int k = 0; k < quantidade; k++) {
        int classe = (int)((vetor[k] - (double)menor) / largura);

        if (classe >= classes) {
            classe = classes - 1;
        }

        frequencias[classe]++;
    }

    for (int k = 0; k < classes; k++) {
        if (frequencias[k] > maiorFrequencia) {
            maiorFrequencia = frequencias[k];
        }
    }

    for (int k = 0; k < classes; k++) {
        double inicio = menor + k * largura;
        double fim = inicio + largura;
        int asteriscos = 0;

        if (maiorFrequencia > 0 && frequencias[k] > 0) {
            asteriscos = (int)(((long long)frequencias[k] * 60
                         + maiorFrequencia / 2) / maiorFrequencia);

            if (asteriscos == 0) {
                asteriscos = 1;
            }
        }

        printf("[%7.2f, %7.2f) | ", inicio, fim);

        for (int j = 0; j < asteriscos; j++) {
            putchar('*');
        }

        printf(" (%d)\n", frequencias[k]);
    }

    free(frequencias);
}
