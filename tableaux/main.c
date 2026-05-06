#include <stdio.h>
#include "tab.h"

/*int main()
{
    int tab_entier [] = {2, 8, -7, -9, 5};
    int taille_en_memoire = sizeof(tab_entier);
    printf("taille_en_memoires : %d octets\n ", taille_en_memoire);
    int taille_un_entier = sizeof(int);
    printf("taille_un_entier : %d octets\n ", taille_un_entier);
    int nb_elements = taille_en_memoire / taille_un_entier;
    printf("le tableaux contient %d elements \n ", nb_elements);
    int tab_int[8];
    double tab_double[8];
    for (int i = 0; i <8 ; i++){
        printf("element du tab_int a l'indice %d: %d\n" , i, tab_int[i]);
    }
    for (int i = 0; i< 8; i++){
        printf("element du tab_double a l'indice %d: %d\n" , i ,tab_double[i]);

    }

    return 0;
}*/


int main (){
   int n ;
printf( " nombre d'element :"  );
 scanf("%d",&n);
 double tab[n];
 for (int i = 0; i < n ; i++){
  printf("tab[%d] =", i );
 scanf("%lf", &tab[i]);
 }

 double moy = moyenne(tab, n);
 printf("moyenne = %lf\n", moy);
 return 0;



}
