#include <stdio.h>
#include "cercle.h"

void creer_cercle(Cercle *e) {
    printf("Entrez la position X : ");
    scanf("%d", &e->x);

    printf("Entrez la position Y : ");
    scanf("%d", &e->y);

    printf("Entrez le rayon du cercle : ");
    scanf("%d", &e->rayon);

    printf("Entrez la couleur du contour : ");
    scanf("%s", e->couleur_trait); 

    printf("Entrez la couleur de fond : ");
    scanf("%s", e->couleur_fond); 

    printf("\nCercle cree !\n");
    printf("Position : (%d, %d)\n", e->x, e->y);
    printf("Rayon : %d\n", e->rayon);
    printf("Couleur du contour : %s\n", e->couleur_trait);
    printf("Couleur du fond : %s\n", e->couleur_fond);
}