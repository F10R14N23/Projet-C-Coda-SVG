#ifndef CERCLE_H
#define CERCLE_H
#include <stdio.h>

typedef struct {
    int x;
    int y;
    int rayon;
    char couleur_trait[20];
    char couleur_fond[20];
} Cercle;

void creer_cercle(Cercle *e);

#endif