#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10
#define LIM 50

int *acharPrimeiroPar(int *vet, int tam);
void preencherVetor(int *vet, int tam);
int exibirVetor(int *vet, int tam);

int main(){
    srand(time(NULL));
    int *vet = (int *) malloc(TAM * sizeof(int));
    if(vet == NULL)
    {
        puts("Espaço insuficiente na Heap.");
        exit(1);
    }

    preencherVetor(vet, TAM);

    puts("Elementos do vetor:");
    exibirVetor(vet, TAM);

    int *p = acharPrimeiroPar(vet, TAM);

    if(p != NULL){
        printf("Primeiro par encontrado: %d\nEndereco do primeiro par: %p\n", *p, p);
    }
    else{
        puts("Nenhum par encontrado no vetor.");
    }

    free(vet);
    vet = NULL;

    return 0;
}

int *acharPrimeiroPar(int *vet, int tam)
{
    for(int i = 0; i < tam; i++){
            if(!(*(vet + i) % 2))
            {
                return (vet + i);
            }
    }
    return NULL;
}

void preencherVetor(int *vet, int tam)
{
    for(int i = 0; i < tam; i++){
        *(vet + i) = rand() % LIM;
    }
}

int exibirVetor(int *vet, int tam)
{
    for(int i = 0; i < tam; i++){
        printf("%d [%p]\n", *(vet + i), vet + i);
    }
}