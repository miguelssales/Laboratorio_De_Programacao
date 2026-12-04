#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 20
#define LIM 20

void gerarVetor(float *vet, int tam);
void exibirVetor(float *vet, int tam);
float somatorio(float *vet, float sum, int tam);

int main(){
    srand(time(NULL));
    float vet[TAM];
    float sum;

    gerarVetor(vet, TAM);

    puts("Elementos do vetor: ");
    exibirVetor(vet, TAM);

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