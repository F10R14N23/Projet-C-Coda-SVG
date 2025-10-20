#include <stdio.h>
#include <stdlib.h>
#include "Creation.h"
#include "Shape.h"

int main() {
    int choix_menu;          // choix de l'utilisateur
    int continuer = 1;       // variable pour garder le programme actif

    Shape_nd *begin = NULL;  // tête de la liste (début)
    Shape_nd *end = NULL;    // fin de la liste (queue)

    Creation crea;           // structure utilisée dans creation_forme

    printf("\n\n\n");

    printf("=== Bienvenue dans le programme de création de formes ===\n");

    // Boucle principale du menu
    while (continuer) {
        printf("\n================ MENU PRINCIPAL ================\n");
        printf("1. Créer une forme\n");
        printf("2. Afficher les formes créées\n");
        printf("3. Supprimer une forme\n");
        printf("4. Quitter\n");
        printf("===============================================\n");
        printf("\n\n");
        printf("Choix : ");
        scanf("%d", &choix_menu);

        printf("\n\n");


        switch (choix_menu) {
            case 1:
                creation_forme(&crea, &begin, &end);
                break;

            case 2:
                afficher_formes(begin);
                break;

            case 3: {
                int num;
                afficher_formes(begin);
                printf("Numéro de la forme à supprimer : ");
                scanf("%d", &num);
                supprimer_forme(&begin, &end, num);
                break;
            }

            case 4:
                printf("Fermeture du programme.\n");
                continuer = 0;
                break;

            default:
                printf("Choix invalide. Veuillez recommencer.\n");
                break;
        }
    }

    // Libérer la mémoire avant de quitter
    Shape_nd *courant = begin;
    while (courant != NULL) {
        Shape_nd *suivant = courant->next;
        free(courant);
        courant = suivant;
    }

    return 0;
}
