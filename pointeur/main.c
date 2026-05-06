#include <stdio.h>
#include <stdlib.h>


/*void echanger (int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main()
{
    int x,y;

    printf("entrer x :");
    scanf("%d", &x);
    printf("entrer y :");
    scanf("%d",&y);
    echanger(&x,&y);
    printf("x= %d et y = %d", x,y);
    return 0;
}*/

void echanger_2 (int *a, int*b,int *c ) {
    int t = *a;
    *a = *b ;
    *b =*c;

    *c=t;
}


int main ()
{
    int a,b,c;

    printf("entrer une a :");
    scanf("%d", &a);
    printf("entrer uen b :");
    scanf("%d", &b);
    printf("entrer une c :");
    scanf("%d",&c);
    echanger_2 (&a,&b,&c);

    printf(" a=%d  b=%d  et c= %d",a,b,c);
    return 0;


}
