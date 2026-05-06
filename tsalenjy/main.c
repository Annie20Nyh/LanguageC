#include <stdio.h>
#include <stdlib.h>


int main() {
    char chaine[100], Espace[100], majuscule[100];
    int i = 0, j = 0, k = 0, debut, fin;
    int verif = 1;

    printf("Entrez une caracteres : ");
    fgets(chaine, sizeof(chaine), stdin);


 printf ("\n-------------  Sans espace  -----------------\n");

    while (chaine[i] != '\0') {
        if (chaine[i] != ' ') {
            Espace[j] = chaine[i];
            j++;
        }
        i++;
    }
    Espace[j] = '\0';
    printf("Sans espace : %s\n",Espace);



 printf ("\n----------- en majuscule -------------------\n");
    i = 0;
    while (Espace[i] != '\0') {
        if (Espace[i] >= 'a' && Espace[i] <= 'z') {
            majuscule[i] = Espace[i] - 32;
        } else {
            majuscule[i] = Espace[i];
        }
        i++;
    }
    majuscule[i] = '\0';
    printf("En majuscule : %s\n",majuscule);






 printf ("\n-----------  verifiacation -------------------\n");
    debut = 0;
    fin = i - 1;
    while (debut < fin) {
        if (majuscule[debut] != majuscule[fin]) {

        }
        debut++;
        fin--;
    }

    if (verif)
        printf("verification : correct\n");
    else
        printf("verification : incorrect\n");

    return 0;
}
