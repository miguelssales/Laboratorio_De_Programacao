#include <stdio.h>
#define TAM 100

int main() {
    int v[TAM], n, aux;
    int *p, *q;

    scanf("%d", &n);

    if (n <= 0 || n > TAM)
        return 0;

    for (p = v; p < v + n; p++)
        scanf("%d", p);

    for (p = v; p < v + n - 1; p++) {
        for (q = v; q < v + n - 1 - (p - v); q++) {
            if (*q > *(q + 1)) {
                aux = *q;
                *q = *(q + 1);
                *(q + 1) = aux;
            }
        }
    }

    for (p = v; p < v + n; p++)
        printf("%d ", *p);

    return 0;
}