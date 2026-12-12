#include <stdio.h>

int main() {
    int i, j, n, bin[16];

    printf("Decimal\tBinario\t\tOctal\tHexadecimal\n");

    for (i = 1; i <= 256; i++) {
        n = i;
        j = 0;

        while (n > 0) {
            bin[j] = n % 2;
            n /= 2;
            j++;
        }

        printf("%d\t", i);

        for (int k = j - 1; k >= 0; k--)
            printf("%d", bin[k]);

        printf("\t\t%o\t%X\n", i, i);
    }

    return 0;
}