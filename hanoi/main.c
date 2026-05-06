#include <stdio.h>
#include "hanoi.h"

int main()
{
    int n ;

    printf(" Veuillez entre une nombre du disque :" );
    scanf("%d",&n);
    hanoi(n, 'A', 'B', 'C');
    return 0;
}


