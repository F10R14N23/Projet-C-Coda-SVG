#ifndef CREATION_H
#define CREATION_H
#include <stdio.h>
#include "Shape.h"

typedef struct {
    int Carre;
    int Cercle;
    int Rectangle;
    int Elipse;
    int Trait;
    int Polygone;
    int Polyline;
    int Path;
} Creation;

void creation_forme(Creation *crea, Shape_nd **begin, Shape_nd **end);

#endif
