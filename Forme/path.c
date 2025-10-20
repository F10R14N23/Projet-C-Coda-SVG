#include <stdio.h>
#include "path.h"

void creer_path(Path *pa) {

    int reponse;

    printf("Entrez le nombre de points du chemin (2 à %d) : ", MAX_SOMMETS);
    scanf("%d", &pa->nombre_sommets);

    if (pa -> nombre_sommets < 2) {
        printf("Erreur : \n Un chemin ne peut pas avoir plus de %d points.\n");
        return;
    }

    if (pa -> nombre_sommets > MAX_SOMMETS) {
        printf("Erreur : \n Un chemin ne peut pas avoir plus de %d points.\n", MAX_SOMMETS);
        return;
    }

    for (int i = 0; i < pa -> nombre_sommets; i++) {
        printf("Point %d X : ", i + 1);
        scanf("%d", &pa -> x[i]);

        printf("Point %d Y : ", i + 1);
        scanf("%d", &pa -> y[i]);
    }

    printf("Entrez la couleur du contour : ");
    scanf("%s", pa -> couleur_trait);

    // Fermeture chemin
    printf("Le chemin est-il fermé ? (1 = Oui, 0 = Non) : ");
    scanf("%d", &reponse);

    if (reponse == 1)
        pa->ferme = true;
    else 
        pa->ferme = false;

    // si chemin est fermé = couleur du fond
    if (pa -> ferme) {
        printf("Entrez la couleur du fond : ");
        scanf("%s", pa -> couleur_fond);
    } else {
        pa -> couleur_fond[0] = '\0';
    }

    printf("\nLe Path créé !\n");

    printf("Nombre de points : %d\n", pa->nombre_sommets);
    for (int i = 0; i < pa -> nombre_sommets; i++) {
        printf("Point %d : (%d, %d)\n", i + 1, pa -> x[i], pa -> y[i]);
    }
    printf("Couleur du contour : %s\n", pa -> couleur_trait);

    if (pa -> ferme)
        printf("Couleur du fond : %s\n", pa -> couleur_fond);
    else
        printf("Pas de couleur de fond (chemin ouvert).\n");

    printf("Chemin fermé : %s\n", pa -> ferme ? "Oui" : "Non");

}