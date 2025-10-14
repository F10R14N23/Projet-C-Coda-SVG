#include <stdio.h>
#include "rectangle.h"

void creer_rectangle(Rectangle *r) {
    printf("Entrez la position X : ");
    scanf("%d", &r->x);

    printf("Entrez la position Y : ");
    scanf("%d", &r->y);

    printf("Entrez la largeur : ");
    scanf("%d", &r->largeur);

    printf("Entrez la hauteur : ");
    scanf("%d", &r->hauteur);

    printf("Entrez la couleur du contour : ");
    scanf("%s", r->couleur_trait); 

    printf("Entrez la couleur de fond : ");
    scanf("%s", r->couleur_fond); 

    printf("\nRectangle cree !\n");
    printf("Position : (%d, %d)\n", r->x, r->y);
    printf("Largeur : %d\n", r->largeur);
    printf("Hauteur : %d\n", r->hauteur);
    printf("Couleur du contour : %s\n", r->couleur_trait);
    printf("Couleur du fond : %s\n", r->couleur_fond);
}

