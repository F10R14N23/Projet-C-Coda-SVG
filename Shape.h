#ifndef SHAPE_H
#define SHAPE_H
#include "Forme/carre.h"
#include "Forme/cercle.h"
#include "Forme/rectangle.h"
#include "Forme/elipse.h"
#include "Forme/trait.h"
#include "Forme/polygone.h"
#include "Forme/polyline.h"
#include "Forme/path.h"

/* Type de forme possible */
typedef enum {

    TYPE_CARRE,
    TYPE_CERCLE,
    TYPE_RECTANGLE,
    TYPE_ELIPSE,
    TYPE_TRAIT,
    TYPE_POLYGONE,
    TYPE_POLYLINE,
    TYPE_PATH,

} Shape_Type;

/* Union : stocke les données d'une seule forme à la fois */
typedef union {

    Carre carre;
    Cercle cercle;
    Rectangle rectangle;
    Elipse elipse;
    Trait trait;
    Polygone polygone;
    Polyline polyline;
    Path path;

} Shape_Data;

/* Élément de la liste doublement chaînée */
typedef struct Shape_node {

    Shape_Type type;
    Shape_Data data;
    struct Shape_node *next;
    struct Shape_node *prev;

} Shape_nd;

void ajouter_forme(Shape_nd **begin, Shape_nd **end, Shape_nd new_shape);
void afficher_formes(Shape_nd *begin);
void supprimer_forme(Shape_nd **begin, Shape_nd **end, int index);

#endif
