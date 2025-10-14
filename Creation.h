#ifndef CREATION_H
#define CREATION_H

#include <stdio.h>
#include "Shape.h" // important pour connaître Shape_nd

typedef struct {
    int Carre;
    int Cercle;
    int Rectangle;
    int Elipse;
    int Trait;
    int Polygone;
    int Polyline;
} Creation;

void creation_forme(Creation *crea, Shape_nd **begin, Shape_nd **end);

#endif
