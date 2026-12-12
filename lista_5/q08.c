#include <stdio.h>

#define TAM 100

int main() {
    char str[TAM], c;
    char *p;
    int encontrado = 0;

    fgets(str, TAM, stdin);
    scanf(" %c", &c);

    for (p = str; *p != '\0'; p++) {
        if (*p == c) {
            encontrado = 1;
            break;
        }
    }

    if (encontrado)
        printf("Caractere encontrado.\n");
    else
        printf("Caractere nao encontrado.\n");

    return 0;
}