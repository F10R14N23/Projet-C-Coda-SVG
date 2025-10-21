#ifndef POLYGONE_H
#define POLYGONE_H
#include "constantes.h"

typedef struct {
    int nombre_sommets;
    int x[MAX_SOMMETS];
    int y[MAX_SOMMETS];
    char couleur_trait[20];
    char couleur_fond[20];
} Polygone;

void creer_polygone(Polygone *p);

#endif
