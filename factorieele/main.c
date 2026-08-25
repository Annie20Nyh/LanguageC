#include <stdio.h>
#include <stdlib.h>

int rec(n){
if(n<=1)
    return 1;
else
return n*rec(n-1);
}

int main()
{
    int x,n;
    printf("entrez une n: ");
    scanf("%d",&n);
int facto = rec(x);

    printf("factorielle de %d\n est %f",x ,facto );
    return 0;
}
