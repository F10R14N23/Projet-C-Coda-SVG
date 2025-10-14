#include <stdio.h>
#include "carre.h"

void creer_carre(Carre *c) {
    printf("Entrez la position X : ");
    scanf("%d", &c->x);

    printf("Entrez la position Y : ");
    scanf("%d", &c->y);

    printf("Entrez la taille du carre : ");
    scanf("%d", &c->taille);

    printf("Entrez la couleur du contour : ");
    scanf("%s", c->couleur_trait); 

    printf("Entrez la couleur de fond: ");
    scanf("%s", c->couleur_fond); 

    printf("\nCarre cree !\n");
    printf("Position : (%d, %d)\n", c->x, c->y); 
    printf("Taille : %d\n", c->taille);
    printf("Couleur du contour : %s\n", c->couleur_trait);
    printf("Couleur du fond : %s\n", c->couleur_fond);
}

