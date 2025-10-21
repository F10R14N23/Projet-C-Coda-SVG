#include <stdio.h>
#include <stdlib.h>
#include "Creation.h"
#include "Shape.h"
#include "groupe.h"
#include "export_svg.h"

int main() {
    int choix_menu;
    int continuer = 1;

    Shape_nd *begin = NULL;
    Shape_nd *end = NULL;

    Groupe groupes[MAX_GROUPES];
    int nb_groupes = 0;

    Creation crea;

    printf("\n=== Bienvenue dans le programme de création de formes ===\n");

    while (continuer) {
        printf("\n================ MENU PRINCIPAL ================\n");
        printf("1. Créer Groupe / Forme\n");
        printf("2. Afficher Groupe / Forme\n");
        printf("3. Modifier Groupe / Forme\n");
        printf("4. Supprimer Groupe / Forme\n");
        printf("5. Exporter SVG\n");
        printf("6. Quitter le programme\n");
        printf("===============================================\n");
        printf("\n\n\n");
        printf("Choix : ");
        scanf("%d", &choix_menu);
        printf("\n");

        switch (choix_menu) {
            case 1: {
                int sous_choix;
                printf("1. Créer une forme\n");
                printf("2. Créer un groupe\n");
                printf("Choix : ");
                scanf("%d", &sous_choix);

                if (sous_choix == 1)
                    creation_forme(&crea, &begin, &end);
                else if (sous_choix == 2 && nb_groupes < MAX_GROUPES) {
                    creer_groupe(&groupes[nb_groupes++], begin);
                } else {
                    printf("Limite de groupes atteinte.\n");
                }
                break;
            }

            case 2: {
                int sous_choix;
                printf("1. Afficher les formes\n");
                printf("2. Afficher les groupes\n");
                printf("Choix : ");
                scanf("%d", &sous_choix);

                if (sous_choix == 1)
                    afficher_formes(begin);
                else if (sous_choix == 2)
                    afficher_tous_groupes(groupes, nb_groupes);
                break;
            }

            case 3: {
                int sous_choix;
                printf("1. Modifier une forme (transformations, couleurs...)\n");
                printf("2. Modifier un groupe (ajouter/supprimer formes...)\n");
                scanf("%d", &sous_choix);
                // TODO: on ajoutera ici les fonctions de modification ultérieurement
                printf("🚧 Fonction à venir (transformations et modifications)\n");
                break;
            }

            case 4: {
                int sous_choix;
                printf("1. Supprimer une forme\n");
                printf("2. Supprimer un groupe\n");
                printf("Choix : ");
                scanf("%d", &sous_choix);

                if (sous_choix == 1) {
                    int num;
                    afficher_formes(begin);
                    printf("Numéro de la forme à supprimer : ");
                    scanf("%d", &num);
                    supprimer_forme(&begin, &end, num);
                } else if (sous_choix == 2) {
                    afficher_tous_groupes(groupes, nb_groupes);
                    printf("Numéro du groupe à supprimer : ");
                    int num;
                    scanf("%d", &num);
                    supprimer_groupe_par_index(groupes, &nb_groupes, num);
                }
                break;
            }

            case 5:
                export_svg(begin, "export.svg");
                break;

            case 6:
                printf("Fermeture du programme.\n");
                continuer = 0;
                break;

            default:
                printf("Choix invalide. Veuillez recommencer.\n");
                break;
        }
    }

    Shape_nd *courant = begin;
    while (courant != NULL) {
        Shape_nd *suivant = courant->next;
        free(courant);
        courant = suivant;
    }

    return 0;
}
