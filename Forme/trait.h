#ifndef TRAIT_H
#define TRAIT_H
#include <stdio.h>

typedef struct {
    int x1;
    int y1;
    int x2;
    int y2;
    int taille;
    char couleur_trait[20];
    char couleur_fond[20];
} Trait;

void creer_trait(Trait *t);

#endif