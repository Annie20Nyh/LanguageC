#include <stdio.h>
#include <stdlib.h>

int main()
{

   int n, choix;
    double a ;
    printf("a : ");
    scanf("%lf", &a);
    printf("Entrez votre choix : ");
    scanf("%d", &choix);
     printf("entre le nombre d'element :");
     scanf("%d", &n);
     double tab[n];
     for(int i = 0; i <=(n-1); i++){
        printf("tab[%d] = ", i);
        scanf("%lf", &tab[i]);
            }

                    if (choix==1){
                        double premier = premier_appariation (n,tab,a);
                        printf("seconde_appariation = %lf\n", premier);
                    }

                     if (choix==2){
                        double dernier = dernier_appariation (n,tab,a);
                        printf("dernier_appariation = %lf\n", dernier);
                    }

                     if (choix==3){
                        double appariation = nb_appariation(n,tab,a);
                        printf("nb_appariation = %lf\n", appariation );
                    }
            return 0;


}
