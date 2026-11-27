#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10
#define LIM 50

void achaPrimeiroEUltimoPar(int *vet, int tam, int **res);
void preencherVetor(int *vet, int tam);
int exibirVetor(int *vet, int tam);

int main(){
    srand(time(NULL));
    int vet[TAM];
    int *pares[2];

    preencherVetor(vet, TAM);

    puts("Elementos do vetor:");
    exibirVetor(vet, TAM);

    achaPrimeiroEUltimoPar(vet, TAM, pares);

    if(*(pares + 0) != NULL)
    {
        printf("Primeiro par: %2d (Endereco: %p)\n", *(*(pares + 0)), *(pares + 0)); 
        printf("Ultimo par : %2d (Endereco: %p)\n", *(*(pares + 1)), *(pares + 1));
    }
    else
    {
        puts("Nenhum par encontrado.");
    }


    return 0;
}

void achaPrimeiroEUltimoPar(int *vet, int tam, int **res)
{
    *(res + 0) = NULL;
    *(res + 1) = NULL;
    //achar primeiro par
    for(int i = 0; i < tam; i++)
    {
        if(!(*(vet + i) % 2))
        {
            *(res + 0) = (vet + i);
            break;
        }
    }

    //achar ultimo par
    for(int i = tam - 1; i >= 0; i--)
    {
        if(!(*(vet + i) % 2))
        {
            *(res + 1) = (vet + i);
            break;
        }
    }

}

void preencherVetor(int *vet, int tam)
{
    for(int i = 0; i < TAM; i++){
        *(vet + i) = rand() % LIM;
    }
}

int exibirVetor(int *vet, int tam)
{
    for(int i = 0; i < TAM; i++){
        printf("%d [%p]\n", *(vet + i), vet + i);
    }
}

