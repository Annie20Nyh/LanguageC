#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    int a,b, repeter ;
    do {
        printf("entrer une a que vous sauhait : ");
        scanf("%d" ,&a) ;
        printf("entre une b que vous souhait : ");
        scanf("%d" ,&b);
        int s = a + b ;
        printf("somme de %d et %d : %d\n " , a, b, s);
        scanf("%d",&repeter);

    } while(repeter == 1) ;
    printf("merci a vous");
    return 0;
}
