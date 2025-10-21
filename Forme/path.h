#ifndef PATH_H
#define PATH_H
#include <stdbool.h>
#include "constantes.h"

typedef struct {
    int nombre_sommets;          
    int x [MAX_SOMMETS];          
    int y [MAX_SOMMETS];          
    char couleur_trait [20];     
    char couleur_fond [20];      
    bool ferme;             
} Path;

void creer_path(Path *pa);

#endif
