#include <stdio.h>

int main() {
    int num, maior, menor, primeiro = 1;

    while (1) {
        scanf("%d", &num);

        if (num < 0 && num % 2 == 0)
            break;

        if (primeiro) {
            maior = num;
            menor = num;
            primeiro = 0;
        } else {
            if (num > maior)
                maior = num;
            if (num < menor)
                menor = num;
        }
    }

    if (!primeiro)
        printf("%d\n", maior * menor);

    return 0;
}