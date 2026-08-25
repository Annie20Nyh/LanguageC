#include <stdio.h>
#include <stdlib.h>

int main() {

    int x; // declaration de x
    int y; // declaration de y
    int s; // declaration de s

    printf("Entrer une valeur de x : ");
    scanf("%d", &x);

    printf("Entrer une valeur de y : ");
    scanf("%d", &y);

    s = x + y;

    printf("La somme de %dx et %dy est : %d\n", x, y, s);

    return 0;
}
