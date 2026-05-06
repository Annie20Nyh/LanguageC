#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nb_matiers ;
    printf ("combien de matiers avez_vous ? : ");
    scanf("%d", &nb_matiers);


    float notes[nb_matiers];
    int coefficiens[nb_matiers];

    float somme = 0;
    int sommecoe = 0;
    float moyenes;

    for (int i = 0; i <nb_matiers ; i++){
        printf("\n---- MATIERS %d ---- \n", i +1 );

        do  {
            printf("  Note :");
            scanf("%f", &notes[i]);

            if (notes[i] <0 || notes[i]> 20){
                printf("la note doit entre 0 et 20 ,");
            }
        }while (notes[i]<0 || notes[i] > 20);



        do {
            printf("Coefficients : ");
            scanf("%d", &coefficiens[i]);

            if ( coefficiens[i] <1 || coefficiens[i] >5 ){
                printf("la coefficiens doit entre 1 et 5 , ");
            }
        }while ( coefficiens[i] <1 || coefficiens[i] >5 );

        somme += (notes[i] * coefficiens[i]) ;
        sommecoe += coefficiens[i];
    }

    if (sommecoe > 0 ) {
            float moyenes = somme/sommecoe ;

            printf ("\n------------------------------\n");
            printf("somme de produit  : %2.f\n" , somme);
            printf (" totale des coefficients : %d\n", sommecoe);
            printf ("\n------------------------------\n");
            printf("moyenne finnale   : %.2f / 20\n" , moyenes);
            printf ("\n------------------------------\n");

        }
    return 0;
}
