#ifndef POLYLINE_H
#define POLYLINE_H
#define MAX_SOMMETS 15

typedef struct {
    int nombre_sommets;
    int x[MAX_SOMMETS];
    int y[MAX_SOMMETS];
    char couleur[30];
} Polyline;

void creer_polyline(Polyline *po);

#endif
