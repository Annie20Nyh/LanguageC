#include <stdio.h>
#include <stdlib.h>
#include "projet.h"

int main() {
    int choix;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Ajouter produit\n");
        printf("2. Afficher produits\n");
        printf("3. Rechercher produit\n");
        printf("4. Modifier quantite\n");
        printf("5. Quitter\n");

        printf("Choix : ");
        scanf("%d", &choix);

        if (choix == 1) {
    ajouterProduit();
        }
        else if (choix == 2) {
            afficherProduits();
        }
        else if (choix == 3) {
            rechercherProduit();
        }
        else if (choix == 4) {
            modifierQuantite();
        }
        else if (choix == 5) {
            printf("Au revoir !\n");
        }
        else {
            printf("Choix invalide\n");
        }
            } while (choix != 5);

            return 0;
}
