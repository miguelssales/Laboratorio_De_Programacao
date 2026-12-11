#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define QUANTIDADE 10000
#define CLASSES 20

void histograma(const int *vetor, int quantidade, int classes);

int soma12(void)
{
    double s = 0.0;

    for (int k = 0; k < 12; k++) {
        s += rand() / (RAND_MAX + 1.0);
    }

    return (int)(s / 12.0 * RAND_MAX);
}

void preencherVetor(int *vetor, int quantidade, int (*gerador)(void))
{
    for (int k = 0; k < quantidade; k++) {
        vetor[k] = gerador();
    }
}

int main(void)
{
    int valores[QUANTIDADE];

    srand((unsigned int)time(NULL));

    printf("TESTE 1 - rand() (distribuicao aproximadamente uniforme)\n");
    preencherVetor(valores, QUANTIDADE, rand);
    histograma(valores, QUANTIDADE, CLASSES);

    printf("\nTESTE 2 - soma12() (distribuicao semelhante a um sino)\n");
    preencherVetor(valores, QUANTIDADE, soma12);
    histograma(valores, QUANTIDADE, CLASSES);

    return 0;
}
