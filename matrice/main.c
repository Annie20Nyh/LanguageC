#include <stdio.h>
#include <stdlib.h>

int main()
{
    int la, lb, ca, cb, j;

    printf("entre de ligne de A : ");
    scanf("%d", &la);
    printf("entre de ligne de A : ");
    scanf("%d", &ca);
    printf("entre de ligne de B : ");
    scanf("%d", &lb);
    printf("entre de ligne de B : ");
    scanf("%d", &cb);


    double tab_a[la][ca] ;
     double tab_b[lb][cb] ;
     printf("saisie de la  matrie A : ");
     for (int i = 0; i < la ;i++){
            for (int j = 0 ;j < ca ; j++){
                 printf("A[%d][%d] =", i,j);
                    scanf ("%lf", &tab_a[i][j]);
            }

     }

     printf("saisie de la  matrie B : ");
     for (int i = 0; i < lb ;i++){
            for (int j = 0; j < cb ; j++){
        printf("B[%d][%d] =", i,j);
        scanf ("%lf", &tab_b[i][j]);
     }
     }

     double tabxwd

    return 0;
}
