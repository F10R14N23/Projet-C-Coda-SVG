#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "groupe.h"

void creer_groupe(Groupe *g, Shape_nd *begin) {
    if (begin == NULL) {
        printf("Aucune forme existante. Créez d'abord des formes.\n");
        return;
    }

    printf("Nom du groupe : ");
    scanf("%s", g->nom);
    g->nb_formes = 0;

    printf("Combien de formes souhaitez-vous ajouter dans ce groupe ? ");
    int n;
    scanf("%d", &n);

    Shape_nd *courant = begin;
    int i = 1;
    printf("\n=== Liste des formes existantes ===\n");
    while (courant != NULL) {
        printf("%d. Type: %d\n", i, courant->type);
        courant = courant->next;
        i++;
    }

    for (int j = 0; j < n; j++) {
        int index;
        printf("Numéro de la forme %d à ajouter : ", j + 1);
        scanf("%d", &index);

        courant = begin;
        int pos = 1;
        while (courant != NULL && pos < index) {
            courant = courant->next;
            pos++;
        }

        if (courant != NULL) {
            g->formes[g->nb_formes++] = courant;
        } else {
            printf("❌ Index invalide, forme ignorée.\n");
        }
    }

    printf("✅ Groupe \"%s\" créé avec %d formes !\n", g->nom, g->nb_formes);
}

void afficher_groupe(Groupe *g) {
    if (g->nb_formes == 0) {
        printf("Le groupe %s est vide.\n", g->nom);
        return;
    }

    printf("\n=== Groupe %s ===\n", g->nom);
    for (int i = 0; i < g->nb_formes; i++) {
        Shape_nd *f = g->formes[i];
        printf("- Forme %d (Type %d)\n", i + 1, f->type);
    }
}

void supprimer_groupe(Groupe *g) {
    g->nb_formes = 0;
    printf("✅ Le groupe \"%s\" a été supprimé.\n", g->nom);
}

void afficher_tous_groupes(Groupe groupes[], int nb_groupes) {
    if (nb_groupes == 0) {
        printf("Aucun groupe créé.\n");
        return;
    }

    printf("\n=== Liste des groupes ===\n");
    for (int i = 0; i < nb_groupes; i++) {
        printf("%d. %s (%d formes)\n", i + 1, groupes[i].nom, groupes[i].nb_formes);
    }
}

void supprimer_groupe_par_index(Groupe groupes[], int *nb_groupes, int index) {
    if (index < 1 || index > *nb_groupes) {
        printf("Index invalide.\n");
        return;
    }

    for (int i = index - 1; i < *nb_groupes - 1; i++) {
        groupes[i] = groupes[i + 1];
    }

    (*nb_groupes)--;
    printf("✅ Groupe supprimé.\n");
}
