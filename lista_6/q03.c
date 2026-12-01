#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10
#define LIM 100

void preencherVetor(int *vet, int tam);
void exibirVetor(int *vet, int tam);
int menorValorVetor(int *vet, int tam);
int maiorValorVetor(int *vet, int tam);
void normalizacao(int *vet, float *vetNorm, int tam);
void exibirVetorNorm(float *vetNorm, int tam);

int main(){
    srand(time(NULL));
    int vet[TAM];
    float vetNorm[TAM];

    preencherVetor(vet, TAM);
    puts("Elementos do vetor:");
    exibirVetor(vet, TAM);

    int menor = menorValorVetor(vet, TAM);
    int maior = maiorValorVetor(vet, TAM);

    normalizacao(vet, vetNorm, TAM);
    
    puts("\nVetor normalizado:");
    exibirVetorNorm(vetNorm, TAM);
    puts("\n");

    return 0;
}

void preencherVetor(int *vet, int tam)
{
    for(int i = 0; i < tam; i++)
    {
        *(vet + i) = rand() % LIM;
    }
}

void exibirVetor(int *vet, int tam)
{
    for(int i = 0; i < tam; i++)
    {
        printf("%d; ", *(vet+i));
    }
}

int menorValorVetor(int *vet, int tam)
{
    int menor = *vet;
    for(int i = 0; i < tam; i++)
    {
        if(*(vet + i) < menor)
        {
            menor = *(vet + i);
        }
    }
    return menor;
}

int maiorValorVetor(int *vet, int tam)
{
    int maior = *vet;
    for(int i = 0; i < tam; i++)
    {
        if(*(vet + i) > maior)
        {
            maior = *(vet + i);
        }
    }
    return maior;
}

void normalizacao(int *vet, float *vetNorm,  int tam)
{
    int menor = menorValorVetor(vet, tam);
    int maior = maiorValorVetor(vet, tam);

    for(int i = 0; i < tam; i++)
    {
        *(vetNorm + i) = (float)(*(vet + i) - menor)/(maior - menor);
    }
}

void exibirVetorNorm(float *vetNorm, int tam)
{
    for(int i = 0; i < tam; i++)
    {
        printf("%.4f; ", *(vetNorm + i));
    }
}