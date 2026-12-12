#include <stdio.h>

int main() {
    unsigned char X, Y;
    int i;

    scanf("%hhu %hhu", &X, &Y);

    for (i = Y - 4; i <= Y + 4; i++) {
        if (i != Y)
            printf("%d: %d\n", i, (i & ~1) | ((X >> (i < Y ? i - (Y - 4) : i - Y - 1)) & 1));
    }

    return 0;
}