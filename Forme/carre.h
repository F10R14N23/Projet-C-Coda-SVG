#ifndef CARRE_H
#define CARRE_H
#include <stdio.h>

typedef struct {
    int x;
    int y;
    int taille;
    char couleur_trait[20];
    char couleur_fond[20];
} Carre;

void creer_carre(Carre *c);

#endif