#include <stdio.h>
#include "hanoi.h"

void hanoi(int n, char d, char i, char a)
{
    if (n == 1)
    {
        printf("Deplacer le disque de %c vers %c\n", d, a);
    }
    else
    {
        hanoi(n - 1, d, a, i);
        printf("Deplacer le disque de %c vers %c\n", d, a);
        hanoi(n - 1, i, d, a);
    }
}
