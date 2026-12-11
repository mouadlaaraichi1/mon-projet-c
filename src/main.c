#include <stdio.h>
#include "operations.h"
int main() {
    int x = 10, y = 5;
    printf("=== Calculatrice basique ===\n\n");
    printf("Addition: %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction: %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication: %d * %d = %d\n", x, y, multiplication(x, y));
    if (y != 0) printf("Division: %d / %d = %.2f\n", x, y, division(x, y));
    printf("Puissance: 2 ^ 4 = %d\n", puissance(2, 4));
    return 0;
}
