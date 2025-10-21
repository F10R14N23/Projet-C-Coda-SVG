#ifndef POLYLINE_H
#define POLYLINE_H
#include "constantes.h"

typedef struct {
    int nombre_sommets;
    int x[MAX_SOMMETS];
    int y[MAX_SOMMETS];
    char couleur[30];
} Polyline;

void creer_polyline(Polyline *po);

#endif
