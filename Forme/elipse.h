#ifndef ELIPSE_H
#define ELIPSE_H
#include <stdio.h>

typedef struct {
    int x;
    int y;
    int rayon1;
    int rayon2;
    char couleur_trait[20];
    char couleur_fond[20];
} Elipse;

void creer_elipse(Elipse *s);

#endif