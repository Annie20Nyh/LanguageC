#include <stdio.h>
#include <stdlib.h>


double somme (double a ,double b){
    double s =  a+b;
    return s;


}
 void dire_salut (){
 printf ("salut tous le monde");
 printf("velome\n");
 }
 int main()
{
    double x,y;
    dire_salut();
    dire_salut();

    printf("entre x : ");
    scanf("%lf", &x);
    printf("entrz y : ");
    scanf("%lf" , &y);

    double z = somme(x,y);
    printf("somme = %lf\n", z);
    dire_salut();


    return 0;

}
