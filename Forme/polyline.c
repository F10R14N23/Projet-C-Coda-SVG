#include <stdio.h>
#include "polyline.h"

void creer_polyline(Polyline *po) {
    
    printf("Entrez le nombre de sommets du polyline : ");
    scanf("%d", &po->nombre_sommets);

    if (po->nombre_sommets < 3) {
        printf("Un polyline doit avoir au moins 3 sommets.\n");
        return;
    }

    for (int i = 0; i < po->nombre_sommets; i++) {
        printf("Entrez la position X du sommet %d : ", i + 1);
        scanf("%d", &po->x[i]);

        printf("Entrez la position Y du sommet %d : ", i + 1);
        scanf("%d", &po->y[i]);
    }

    printf("Entrez la couleur : ");
    scanf("%s", po->couleur);

    printf("\nLe Polyline est crée\n");

    printf("Nombre de sommets : %d\n", po->nombre_sommets);
    
    for (int i = 0; i < po->nombre_sommets; i++) {
        printf("Sommet %d : (%d, %d)\n", i + 1, po->x[i], po->y[i]);
    }

    printf("Couleur du polyline : %s\n", po->couleur );

}