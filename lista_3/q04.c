#include <stdio.h>
#include <stdlib.h>

int main(){
    
    int n, i, x, q, xr, e;
    int soma = 0;

    printf("Quantidade de amostras: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        do {
            printf("\nAmostra %d (0 a 255): ", i);
            if (scanf("%d", &x) != 1)
                return 1;
        } while (x < 0 || x > 255);

        q  = x >> 4;      
        xr = q << 4;        
        e  = abs(x - xr);
        soma += e;

        printf("x = %d  q = %d  x_rec = %d  erro = %d\n", x, q, xr, e);
    }

    printf("\nErro medio de quantizacao = %.4f\n", (double) soma / n);

    return 0;
}