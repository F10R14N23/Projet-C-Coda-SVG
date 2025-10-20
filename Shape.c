#include <stdio.h>
#include <stdlib.h>
#include "Shape.h"

/* Ajoute une forme à la fin de la liste */
void ajouter_forme(Shape_nd **begin, Shape_nd **end, Shape_nd new_shape) {
    Shape_nd *nouvelle = malloc(sizeof(Shape_nd));

    if (nouvelle == NULL) {
        printf("Erreur d'allocation mémoire\n");
        return;
    }

    *nouvelle = new_shape;
    nouvelle->next = NULL;
    nouvelle->prev = *end;

    if (*end != NULL)
        (*end)->next = nouvelle;
    else
        *begin = nouvelle;

    *end = nouvelle;

    printf("Forme ajoutée à la liste !\n");
}

/* Affiche toutes les formes */
void afficher_formes(Shape_nd *begin) {
    if (begin == NULL) {
        printf("Aucune forme créée pour le moment.\n");
        return;
    }

    Shape_nd *courant = begin;
    int i = 1;

    printf("\n=== Liste des formes créées ===\n");

    while (courant != NULL) {
    printf("%d. ", i);
    switch (courant->type) {
        case TYPE_CARRE:
            printf("Carré (%d, %d) taille %d | contour: %s | fond: %s\n",
                   courant->data.carre.x, courant->data.carre.y,
                   courant->data.carre.taille,
                   courant->data.carre.couleur_trait,
                   courant->data.carre.couleur_fond);
            break;

        case TYPE_CERCLE:
            printf("Cercle (%d, %d) rayon %d | contour: %s | fond: %s\n",
                   courant->data.cercle.x, courant->data.cercle.y,
                   courant->data.cercle.rayon,
                   courant->data.cercle.couleur_trait,
                   courant->data.cercle.couleur_fond);
            break;

        case TYPE_RECTANGLE:
            printf("Rectangle (%d, %d) largeur %d hauteur %d | contour: %s | fond: %s\n",
                   courant->data.rectangle.x, courant->data.rectangle.y,
                   courant->data.rectangle.largeur,
                   courant->data.rectangle.hauteur,
                   courant->data.rectangle.couleur_trait,
                   courant->data.rectangle.couleur_fond);
            break;

        case TYPE_ELIPSE:
            printf("Ellipse (%d, %d) rayon1 %d rayon2 %d | contour: %s | fond: %s\n",
                   courant->data.elipse.x, courant->data.elipse.y,
                   courant->data.elipse.rayon1,
                   courant->data.elipse.rayon2,
                   courant->data.elipse.couleur_trait,
                   courant->data.elipse.couleur_fond);
            break;

        case TYPE_TRAIT:
            printf("Trait (%d, %d) -> (%d, %d) | couleur: %s\n",
                   courant->data.trait.x1, courant->data.trait.y1,
                   courant->data.trait.x2, courant->data.trait.y2,
                   courant->data.trait.couleur_trait);
            break;

        case TYPE_POLYGONE:
            printf("Polygone (%d points) | contour: %s | fond: %s\n",
                   courant->data.polygone.nombre_sommets,
                   courant->data.polygone.couleur_trait,
                   courant->data.polygone.couleur_fond);
            printf("  Points : ");
            for (int j = 0; j < courant->data.polygone.nombre_sommets; j++) {
                printf("(%d, %d)", 
                       courant->data.polygone.x[j],
                       courant-> data.polygone.y[j]);
                if (j < courant -> data.polygone.nombre_sommets - 1)
                    printf(" -> ");
            }
            printf("\n");
            break;

        case TYPE_POLYLINE:
            printf("Polyline (%d points) | contour: %s ",
                   courant -> data.polyline.nombre_sommets,
                   courant -> data.polyline.couleur);
            printf("  Points : ");
            for (int j = 0; j < courant -> data.polyline.nombre_sommets; j++) {
                printf("(%d, %d)", 
                       courant -> data.polyline.x[j],
                       courant -> data.polyline.y[j]);
                if (j < courant -> data.polyline.nombre_sommets - 1)
                    printf(" -> ");
            }
            printf("\n");
            break;

        case TYPE_PATH:
            printf("Path (%d points) | contour: %s",
                courant -> data.path.nombre_sommets,
                courant -> data.path.couleur_trait);

            if (courant -> data.path.ferme) {
            printf(" | fond: %s", courant -> data.path.couleur_fond);
            }

            printf(" | fermé: %s\n", courant -> data.path.ferme ? "Oui" : "Non");

            printf("  Points : ");
            for (int j = 0; j < courant -> data.path.nombre_sommets; j++) {
                printf("(%d, %d)", 
               courant -> data.path.x[j],
               courant -> data.path.y[j]);
            if (j < courant -> data.path.nombre_sommets - 1)
            printf(" -> ");
            }
            printf("\n");
            break;
            

        default:
            printf("Type inconnu\n");
            break;
            
    }
    courant = courant->next;
    i++;
}

}

/* Supprime une forme selon son index */
void supprimer_forme(Shape_nd **begin, Shape_nd **end, int index) {
    if (*begin == NULL) {
        printf("Aucune forme à supprimer.\n");
        return;
    }

    Shape_nd *courant = *begin;
    int i = 1;

    while (courant != NULL && i < index) {
        courant = courant->next;
        i++;
    }

    if (courant == NULL) {
        printf("Index non valide.\n");
        return;
    }

    if (courant == *begin)
        *begin = courant->next;

    if (courant == *end)
        *end = courant->prev;

    if (courant->prev != NULL)
        courant->prev->next = courant->next;

    if (courant->next != NULL)
        courant->next->prev = courant->prev;

    free(courant);
    printf("Forme supprimée avec succès.\n");
}
