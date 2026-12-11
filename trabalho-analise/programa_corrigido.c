#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define QUANTIDADE 10000
#define INICIO 0
#define QUANTIDADE_FAIXA 10
#define CLASSES 10

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void histograma(const int *vetor, int quantidade, int classes);
int randn(void);
void preencherVetor(int *const p, int pos_inicial, int t, int i, int q,
                    int (*fg)(void));

int main(void)
{
    int valores[QUANTIDADE];

    srand((unsigned int)time(NULL));

    preencherVetor(valores, 0, QUANTIDADE, INICIO, QUANTIDADE_FAIXA, randn);

    printf("HISTOGRAMA - randn() com preenchimento corrigido\n");
    printf("Quantidade de valores: %d\n\n", QUANTIDADE);
    histograma(valores, QUANTIDADE, CLASSES);

    return 0;
}

int randn(void)
{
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

    double v = RAND_MAX / 2.0 + z * (RAND_MAX / 6.0);

    if (v < 0) {
        v = 0;
    }
    if (v > RAND_MAX) {
        v = RAND_MAX;
    }

    return (int)v;
}

void preencherVetor(int *const p, int pos_inicial, int t, int i, int q,
                    int (*fg)(void))
{
    for (int k = pos_inicial; k < t; k++) {
        int valor = (int)((double)fg() / (RAND_MAX + 1.0) * q);
        *(p + k) = i + valor;
    }
}
