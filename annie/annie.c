#include <stdio.h>
#include <string.h>
#include "annie.h"


/*miverifier oe ef misy ao veu lay produit*/
int produitExiste(char nomRecherche[]) {
    FILE *f;
    char ligne[100], nom[50];

    f = fopen("exemple.txt", "r");
    if (f == NULL) return 0;

    while (fgets(ligne, sizeof(ligne), f)) {
        sscanf(ligne, "%[^|]|", nom);

        if (strcasecmp(nom, nomRecherche) == 0) {
            fclose(f);
            return 1;
        }
    }

    fclose(f);
    return 0;
}

/* manampy  produit*/
void ajouterProduit() {
    FILE *f;
    char nom[50];
    int quantite;
    float prix;

    printf("Nom : ");
    scanf(" %[^\n]", nom);

    if (produitExiste(nom)) {
        printf("Efa misy ilay produit !\n");
        return;
    }

    printf("Quantite : ");
    scanf("%d", &quantite);

    printf("Prix : ");
    scanf("%f", &prix);

    f = fopen("exemple.txt", "a");
    if (f == NULL) {
        printf("Erreur fichier\n");
        return;
    }

    fprintf(f, "%s|%d|%.2f\n", nom, quantite, prix);
    fclose(f);

    printf("Produit ajoute avec succes !\n");
}

/* Affichage du produits*/
void afficherProduits() {
    FILE *f;
    char ligne[100];

    f = fopen("exemple.txt", "r");
    if (f == NULL) {
        printf("Aucun produit de se nom .\n");
        return;
    }

    printf("\nNom\t\tQuantite\tPrix\n");
    printf("------------------------------------------\n");

    while (fgets(ligne, sizeof(ligne), f)) {
        char nom[50];
        int quantite;
        float prix;

        sscanf(ligne, "%[^|]|%d|%f", nom, &quantite, &prix);
        printf("%-15s %-10d %.2f\n", nom, quantite, prix);
    }

    fclose(f);
}

/* Rechercher produit*/
void rechercherProduit() {
    FILE *f;
    char ligne[100], nomRecherche[50];

    printf("Nom a rechercher : ");
    scanf(" %[^\n]", nomRecherche);

    f = fopen("exemple.txt", "r");
    if (f == NULL) {
        printf("Fichier vide.\n");
        return;
    }

    while (fgets(ligne, sizeof(ligne), f)) {
        char nom[50];
        int quantite;
        float prix;

        sscanf(ligne, "%[^|]|%d|%f", nom, &quantite, &prix);

        if (strcasecmp(nom, nomRecherche) == 0) {
            printf("Trouve : %s | %d | %.2f\n", nom, quantite, prix);
            fclose(f);
            return;
        }
    }

    printf("Produit non trouve.\n");
    fclose(f);
}

/* Mettre à jour le quantite*/
void modifierQuantite() {
    FILE *f, *temp;
    char ligne[100], nomRecherche[50];
    int trouve = 0;

    printf("Nom du produit : ");
    scanf(" %[^\n]", nomRecherche);

    f = fopen("exemple.txt", "r");
    temp = fopen("temp.txt", "w");

    if (f == NULL || temp == NULL) {
        printf("Erreur fichier\n");
        return;
    }

    while (fgets(ligne, sizeof(ligne), f)) {
        char nom[50];
        int quantite;
        float prix;

        sscanf(ligne, "%[^|]|%d|%f", nom, &quantite, &prix);

        if (strcasecmp(nom, nomRecherche) == 0) {
            int modif;
            printf("Ajouter(+) ou Retirer(-) : ");
            scanf("%d", &modif);

            if (quantite + modif < 0) {
                printf("Quantite negative interdite !\n");
            } else {
                quantite += modif;
            }
            trouve = 1;
        }

        printf(temp, "%s|%d|%.2f\n", nom, quantite, prix);
    }

    fclose(f);
    fclose(temp);

    remove("exemple.txt");
    rename("temp.txt", "inventaire.txt");

    if (trouve)
        printf("Mise a jour reussie !\n");
    else
        printf("Produit introuvable.\n");
}

void quantitemoins200() {
    FILE *f;
    char ligne[100];
    char nom[50];
    int quantite;
    float prix;
    f = fopen("exemple.txt", "r");
    if (f == NULL) {
        printf("Aucun quantite  .\n");
        return;
    }

    printf("\n produit avec quantite moins 5000\n");
    printf("------------------------------------------\n");

    while (fgets(ligne, sizeof(ligne), f)) {
            if(sscanf(ligne, "%[^|]|%d|%f", nom, &quantite, &prix) == 3)
            {
                if (quantite < 5000) {
                printf("%-15s %d %.2f\n", nom, quantite, prix);

                }
            }
    }

    fclose(f);
}
