#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10
#define LIM 20

void gerarVetor(float *vet, int tam);
void exibirVetor(float *vet, int tam);
void somatorio(float *vet, float *sum, int tam);

int main(){
    srand(time(NULL));
    float vet[TAM];
    float sum;

    gerarVetor(vet, TAM);

    puts("Elementos do vetor: ");
    exibirVetor(vet, TAM);

    somatorio(vet, &sum, TAM);

    printf("\nSoma dos elementos = %.2f", sum);

    return 0;
}

void gerarVetor(float *vet, int tam)
{
    for(int i = 0; i < tam; i++)
    {
        *(vet + i) = ((float)(rand() % LIM) / LIM) * 10.0 ; 
    }
}

void exibirVetor(float *vet, int tam)
{
    for (int i = 0; i < tam; i++)
    {
        printf("%.2f\n", *(vet + i));
    }
}

void somatorio(float *vet, float *sum, int tam)
{
    *sum = 0.0f;
    for(int i = 0; i < tam; i++)
    {
        *sum += *(vet + i);
    }
}