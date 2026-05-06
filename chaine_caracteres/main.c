#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nom [100];
    printf("entrez votre nom : ");
    /*scanf("%s" ,&nom);*/
    fgets(nom, sizeof(nom), stdin);

    int longueur = 0;
    while (nom[longueur] != '\0') {
        longueur ++;
    }
    longueur--;
    int x = (int) 'A';//contien la code ASCII de 'A'
    char y = (char) 68 ;//y contient le caracteres dasn le code ASCII
    int z = 3.775;

    printf("bonjour %s\n", nom);
    printf("votre nom compte %d caracteristique\n ", longueur);
    printf("Valeur de z %d\n", z);
    return 0;
}
