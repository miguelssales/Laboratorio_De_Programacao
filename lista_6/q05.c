#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 15
#define LIM 10

void gerarVetor(int *vet, int tam);
void exibirVetor(int *vet, int tam);
void ordenarVetor(int *vet, int tam);

int soma(int *vet, int tam);
float media(int *vet, int tam);
float mediana(int *vet, int tam);
int moda(int *vet, int tam, int *qtdModa);

int main(){
    srand(time(NULL));
    int vet[TAM];
    float mediaa;
    float medianaa;

    gerarVetor(vet, TAM);
    puts("Elementos do vetor: ");
    exibirVetor(vet, TAM);

    mediaa = media(vet, TAM);
    printf("\nMedia = %.2f", mediaa);

    medianaa = mediana(vet, TAM);
    printf("\nMediana = %.2f", medianaa);

    int freqModa = 0;
    int modaa = moda(vet, TAM, &freqModa); 
    if (freqModa > 1) 
    { 
        printf("\nModa = %d (aparece %d vezes)\n", modaa, freqModa); 
    } 
    else 
    { 
        printf("\nVetor nao possue uma Moda.\n"); 
    }

    return 0;
}

void gerarVetor(int *vet, int tam)
{
    for(int i = 0; i < tam; i++)
    {
        *(vet + i) = rand() % LIM; 
    }
}

void exibirVetor(int *vet, int tam)
{
    for (int i = 0; i < tam; i++)
    {
        printf("%d\n", *(vet + i));
    }
}

int soma(int *vet, int tam)
{
    int sum = 0;
    for(int i = 0; i < tam; i++)
    {
        sum += *(vet + i);
    }
    
    return sum;
}

float media(int *vet, int tam)
{
    int sum = soma(vet, TAM);
    return (float)sum/tam; 
}

void ordenarVetor(int *vet, int tam)
{
    for (int i = 0; i < tam - 1; i++)
    {
        for (int j = 0; j < tam - 1 - i; j++)
        {
            if(*(vet + j) > *(vet + j + 1))
            {
                int temp = *(vet + j);
                *(vet + j) = *(vet + j + 1);
                *(vet + j + 1) = temp;
            }
        }
    }
    
}

float mediana(int *vet, int tam)
{
    float mediana;
    ordenarVetor(vet, TAM);
    if(!(tam % 2))
    {
        int k = tam/2;
        mediana = (*(vet + k) + *(vet + k - 1)) / 2.0;
    }
    else 
    {
        int p = tam/2;
        mediana = *(vet + p);
    }
    return mediana;
}

int moda(int *vet, int tam, int *qtdModa)
{
    int elementoModa = *vet; 
    int maxFrequencia = 1; 
    int freqAtual = 1; 

    for (int i = 1; i < tam; i++) 
    { if (*(vet + i) == *(vet + i - 1)) 
        { 
            freqAtual++; 
        } 
        else 
        { 
            freqAtual = 1; 
        } 
        
        if (freqAtual > maxFrequencia) 
        { 
            maxFrequencia = freqAtual; 
            elementoModa = *(vet + i); 
        } 
    } 
    *qtdModa = maxFrequencia; 
    return elementoModa;
}