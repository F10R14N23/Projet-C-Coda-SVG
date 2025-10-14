#include <stdio.h>
#include "trait.h"

void creer_trait(Trait *t) {
    printf("Entrez la position X1 : ");
    scanf("%d", &t->x1);

    printf("Entrez la position Y1 : ");
    scanf("%d", &t->y1);

    printf("Entrez la position X2 : ");
    scanf("%d", &t->x2);

    printf("Entrez la position Y2 : ");
    scanf("%d", &t->y2);

    printf("Entrez la taille : ");
    scanf("%d", &t->taille);

    printf("Entrez la couleur : ");
    scanf("%s", t->couleur_trait); 

    printf("\ntrait cree !\n");
    printf("Position 1 : (%d, %d)\n", t->x1, t->y1);
    printf("Position 2 : (%d, %d)\n", t->x2, t->y2);
    printf("Taille : %d\n", t->taille);
    printf("Couleur : %s\n", t->couleur_trait);
}

