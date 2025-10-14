#ifndef RECTANGLE_H
#define RECTANGLE_H
#include <stdio.h>

typedef struct {
    int x;
    int y;
    int largeur;
    int hauteur;
    char couleur_trait[20];
    char couleur_fond[20];
} Rectangle;

void creer_rectangle(Rectangle *r);

#endif