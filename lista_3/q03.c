#include <stdio.h>
#include <math.h>

int main(){
    
    double a1, p1, v1, a2, p2, v2;
    double a, p, v, d1, d2;
    double accC, accM, accE;
    int n, i, gt, classe;
    int acertosC = 0, acertosM = 0, acertosE = 0;

    printf("Centroide C1 - area, perimetro e vertices: ");
    scanf("%lf %lf %lf", &a1, &p1, &v1);
    printf("Centroide C2 - area, perimetro e vertices: ");
    scanf("%lf %lf %lf", &a2, &p2, &v2);

    printf("Quantidade de objetos: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        printf("\nObjeto %d - area, perimetro, vertices e GT (1 ou 2): ", i);
        scanf("%lf %lf %lf %d", &a, &p, &v, &gt);

        
        d1 = fmax(fabs(a - a1), fmax(fabs(p - p1), fabs(v - v1)));
        d2 = fmax(fabs(a - a2), fmax(fabs(p - p2), fabs(v - v2)));
        classe = d1 < d2 ? 1 : (d2 < d1 ? 2 : 0);
        if (classe == gt)
            acertosC++;
        printf("Chebyshev:  d1 = %8.2f  d2 = %8.2f  classe = %d\n", d1, d2, classe);


        d1 = fabs(a - a1) + fabs(p - p1) + fabs(v - v1);
        d2 = fabs(a - a2) + fabs(p - p2) + fabs(v - v2);
        classe = d1 < d2 ? 1 : (d2 < d1 ? 2 : 0);
        if (classe == gt)
            acertosM++;
        printf("Manhattan:  d1 = %8.2f  d2 = %8.2f  classe = %d\n", d1, d2, classe);


        d1 = sqrt((a - a1)*(a - a1) + (p - p1)*(p - p1) + (v - v1)*(v - v1));
        d2 = sqrt((a - a2)*(a - a2) + (p - p2)*(p - p2) + (v - v2)*(v - v2));
        classe = d1 < d2 ? 1 : (d2 < d1 ? 2 : 0);
        if (classe == gt)
            acertosE++;
        printf("Euclidiana: d1 = %8.2f  d2 = %8.2f  classe = %d\n", d1, d2, classe);
    }

    accC = 100.0 * acertosC / n;
    accM = 100.0 * acertosM / n;
    accE = 100.0 * acertosE / n;

    printf("\nAcuracia Chebyshev:  %.2f%%\n", accC);
    printf("Acuracia Manhattan:  %.2f%%\n", accM);
    printf("Acuracia Euclidiana: %.2f%%\n", accE);

    printf("Melhor desempenho:");
    if (accC >= accM && accC >= accE)
        printf(" Chebyshev");
    if (accM >= accC && accM >= accE)
        printf(" Manhattan");
    if (accE >= accC && accE >= accM)
        printf(" Euclidiana");
    printf("\n");

    return 0;
}