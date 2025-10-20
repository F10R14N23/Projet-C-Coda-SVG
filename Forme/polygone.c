#include <stdio.h>
#include "polygone.h"

void creer_polygone(Polygone *p) {
    printf("Entrez le nombre de sommets du polygone (3 à %d) : ", MAX_SOMMETS);
    scanf("%d", &p->nombre_sommets);

    // Vérification du nombre de sommets
    if (p->nombre_sommets < 3) {
        printf("Erreur : un polygone doit avoir au moins 3 sommets.\n");
        return;
    }
    if (p->nombre_sommets > MAX_SOMMETS) {
        printf("Erreur : un polygone ne peut pas avoir plus de %d sommets.\n", MAX_SOMMETS);
        return;
    }

    // Saisie des coordonnées des sommets
    for (int i = 0; i < p->nombre_sommets; i++) {
        printf("Entrez la position X du sommet %d : ", i + 1);
        scanf("%d", &p->x[i]);

        printf("Entrez la position Y du sommet %d : ", i + 1);
        scanf("%d", &p->y[i]);
    }

    // Saisie des couleurs
    printf("Entrez la couleur du contour : ");
    scanf("%s", p->couleur_trait);

    printf("Entrez la couleur du fond : ");
    scanf("%s", p->couleur_fond);

    // Affichage du polygone créé
    printf("\n=== Polygone créé ! ===\n");
    printf("Nombre de sommets : %d\n", p->nombre_sommets);
    for (int i = 0; i < p->nombre_sommets; i++) {
        printf("Sommet %d : (%d, %d)\n", i + 1, p->x[i], p->y[i]);
    }
    printf("Couleur du contour : %s\n", p->couleur_trait);
    printf("Couleur du fond : %s\n", p->couleur_fond);
    
}
