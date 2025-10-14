#include <stdio.h>
#include "elipse.h"

void creer_elipse(Elipse *s) {
    printf("Entrez la position X : ");
    scanf("%d", &s->x);

    printf("Entrez la position Y : ");
    scanf("%d", &s->y);

    printf("Entrez le rayon 1 : ");
    scanf("%d", &s->rayon1);

    printf("Entrez le rayon 2 : ");
    scanf("%d", &s->rayon2);

    printf("Entrez la couleur du contour : ");
    scanf("%s", s->couleur_trait); 

    printf("Entrez la couleur de fond : ");
    scanf("%s", s->couleur_fond); 

    printf("\nElipse cree !\n");
    printf("Position : (%d, %d)\n", s->x, s->y);
    printf("Rayon 1 : %d\n", s->rayon1);
    printf("Rayon 2 : %d\n", s->rayon2);
    printf("Couleur du contour : %s\n", s->couleur_trait);
    printf("Couleur du fond : %s\n", s->couleur_fond);
}

