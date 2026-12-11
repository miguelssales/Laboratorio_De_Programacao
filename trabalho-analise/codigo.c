#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include <limits.h>

#define QTD 100000
#define CLASSES 20
#define LIMITE_BARRA 60

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

typedef int (*Gerador)(void);

int soma12(void);
int randn(void);
void preencherVetor(int vetor[], int tamanho, Gerador gerador);
void preencherVetorOriginal(int vetor[], int tamanho, int quantidade, Gerador gerador);
void preencherVetorCorrigido(int vetor[], int tamanho, int quantidade, Gerador gerador);
void histograma(const int vetor[], int tamanho, int classes, long long minimo, long long maximo);
void executarTeste(const char *titulo, int vetor[], int tamanho, int classes, long long minimo, long long maximo);

int main(void) {
    int *vetor = malloc(QTD * sizeof(int));

    if (vetor == NULL) {
        puts("Erro ao alocar memoria.");
        return 1;
    }

    srand(12345); 

    preencherVetor(vetor, QTD, rand);
    executarTeste("TESTE 1 - rand() (distribuicao uniforme)",
                  vetor, QTD, CLASSES, 0, (long long)RAND_MAX + 1);

    preencherVetor(vetor, QTD, soma12);
    executarTeste("TESTE 2 - soma12() (soma de 12 uniformes)",
                  vetor, QTD, CLASSES, 0, (long long)RAND_MAX + 1);

    preencherVetorOriginal(vetor, QTD, 10, randn);
    executarTeste("TESTE 3 - randn() com o preenchimento ORIGINAL (fg() % 10)", vetor, QTD, 10, 0, 10);

    preencherVetorCorrigido(vetor, QTD, 10, randn);
    executarTeste("TESTE 4 - randn() com o preenchimento CORRIGIDO", vetor, QTD, 10, 0, 10);

    free(vetor);
    return 0;
}

int soma12(void) {
    double s = 0.0;

    for (int k = 0; k < 12; k++)
        s += rand() / (RAND_MAX + 1.0);

    return (int)(s / 12.0 * RAND_MAX);
}

int randn(void) {
    static int tem_reserva = 0;
    static double reserva;
    double z;

    if (tem_reserva) {
        tem_reserva = 0;
        z = reserva;
    } else {
        double u1, u2, r, ang;

        do {
            u1 = rand() / (RAND_MAX + 1.0);
        } while (u1 <= 0.0);

        u2 = rand() / (RAND_MAX + 1.0);
        r = sqrt(-2.0 * log(u1));
        ang = 2.0 * M_PI * u2;
        z = r * cos(ang);
        reserva = r * sin(ang);
        tem_reserva = 1;
    }

    double valor = RAND_MAX / 2.0 + z * (RAND_MAX / 6.0);

    if (valor < 0.0)
        valor = 0.0;
    if (valor > RAND_MAX)
        valor = RAND_MAX;

    return (int)valor;
}

void preencherVetor(int vetor[], int tamanho, Gerador gerador) {
    for (int i = 0; i < tamanho; i++)
        vetor[i] = gerador();
}

void preencherVetorOriginal(int vetor[], int tamanho, int quantidade, Gerador gerador) {
    for (int i = 0; i < tamanho; i++)
        vetor[i] = gerador() % quantidade;
}

void preencherVetorCorrigido(int vetor[], int tamanho, int quantidade, Gerador gerador) {
    for (int i = 0; i < tamanho; i++) {
        double proporcao = gerador() / (RAND_MAX + 1.0);
        vetor[i] = (int)(proporcao * quantidade);
    }
}

void histograma(const int vetor[], int tamanho, int classes, long long minimo, long long maximo) {
    int *frequencias = calloc(classes, sizeof(int));
    int maior = 0;

    if (frequencias == NULL) {
        puts("Erro ao alocar as frequencias do histograma.");
        return;
    }

    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] >= minimo && vetor[i] < maximo) {
            int classe = (int)(((long long)vetor[i] - minimo) * classes / (maximo - minimo));

            if (classe >= classes)
                classe = classes - 1;

            frequencias[classe]++;
            if (frequencias[classe] > maior)
                maior = frequencias[classe];
        }
    }

    for (int i = 0; i < classes; i++) {
        double inicio = (double)minimo + (double)i * (maximo - minimo) / classes;
        double fim = (double)minimo + (double)(i + 1) * (maximo - minimo) / classes;
        int estrelas = 0;

        if (maior > 0)
            estrelas = (int)((double)frequencias[i] / maior * LIMITE_BARRA + 0.5);

        printf("[%8.1f, %8.1f) | ", inicio, fim);
        for (int j = 0; j < estrelas; j++)
            putchar('*');
        printf(" (%d)\n", frequencias[i]);
    }

    free(frequencias);
}

void executarTeste(const char *titulo, int vetor[], int tamanho, int classes, long long minimo, long long maximo) {
    printf("\n============================================================\n");
    printf("%s\n", titulo);
    printf("Quantidade de valores: %d\n\n", tamanho);
    histograma(vetor, tamanho, classes, minimo, maximo);
}