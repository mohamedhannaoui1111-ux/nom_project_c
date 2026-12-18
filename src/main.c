/**
 * @file main.c
 * @brief Programme principal demontrant l'utilisation de la calculatrice.
 */

#include <stdio.h>
#include "operations.h"

/**
 * @brief Point d'entree du programme.
 * @return 0 si le programme se termine correctement.
 */
int main(void)
{
    int x = 10;
    int y = 5;

    printf("=== Calculatrice basique ===\n\n");
    printf("Valeurs initiales : x = %d, y = %d\n\n", x, y);

    printf("Addition       : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction   : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division       : %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division       : impossible (division par zero)\n");
    }

    x = 15;
    y = 3;

    printf("\n--- Test avec de nouvelles valeurs ---\n");
    printf("Valeurs : x = %d, y = %d\n", x, y);
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Puissance : %d ^ %d = %d\n", x, y, puissance(x, y));

    return 0;
}
