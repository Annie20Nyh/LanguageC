

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main ()
{
    int n ;
    printf("entrez une n : ");
    scanf("%i" ,&n);
     int i = 1;
     int p = 1;
     while (i <= n)
     {
        p = p*i;//equivalent à p = p * i
        i++; //equivalent à  i = i +1

     }
     printf("%d" ,p);
     return 0;

}
