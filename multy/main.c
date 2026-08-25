#include <stdio.h>
#include <stdlib.h>
void multi (int x){
         for ( int i = 1;i<=10  ;i++){
    int y = x * i;
    printf("%d fois %d font %d\n", x,i,y);
        }
}
int main()
{
    int n ;
    printf("entre une nombre n :" ,n);
    scanf("%d",&n);
    multi(n);
    return 0;
}
