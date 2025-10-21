#ifndef GROUPE_H
#define GROUPE_H
#include "Shape.h"
#define MAX_FORMES_GROUPE 50
#define MAX_GROUPES 20

typedef struct {
    int id;
    char nom[50];
    int nb_formes;
    Shape_nd *formes[MAX_FORMES_GROUPE];
} Groupe;

// Fonctions principales
void creer_groupe(Groupe *g, Shape_nd *begin);
void afficher_groupe(Groupe *g);
void supprimer_groupe(Groupe *g);

// Fonctions utilitaires
void afficher_tous_groupes(Groupe groupes[], int nb_groupes);
void supprimer_groupe_par_index(Groupe groupes[], int *nb_groupes, int index);

#endif