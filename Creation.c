#include <stdio.h>
#include <stdlib.h>
#include "Forme/carre.h"
#include "Forme/cercle.h"
#include "Forme/rectangle.h"
#include "Forme/elipse.h"
#include "Forme/trait.h"
#include "Forme/polygone.h"
#include "Forme/polyline.h"
#include "Forme/path.h"
#include "Forme/quitter.h"
#include "Shape.h"
#include "Creation.h"

void creation_forme(Creation *crea, Shape_nd **begin, Shape_nd **end) {
    (void)crea; // évite le warning unused parameter

    int choix_forme;
    Carre c;
    Cercle ce;
    Rectangle r;
    Elipse el;
    Trait t;
    Polygone p;
    Polyline po;
    Path pa;
    Shape_nd nouvelle_forme; // la structure à ajouter dans la liste

    printf("=== CHOISIR UNE FORME A CREER ===\n");
    printf("1. Creer un carre\n");
    printf("2. Creer un cercle\n");
    printf("3. Creer un rectangle\n");
    printf("4. Creer une ellipse\n");
    printf("5. Creer une ligne\n");
    printf("6. Creer un polygone\n");
    printf("7. Creer un Polyline\n");
    printf("8. Creer un Path\n");
    printf("9. Quitter\n");
    printf("Choix : ");
    scanf("%d", &choix_forme);

    switch (choix_forme) {
        case 1:
            printf("\n=== Creation d'un carre ===\n");
            creer_carre(&c);
            nouvelle_forme.type = TYPE_CARRE;
            nouvelle_forme.data.carre = c;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 2:
            printf("\n=== Creation d'un cercle ===\n");
            creer_cercle(&ce);
            nouvelle_forme.type = TYPE_CERCLE;
            nouvelle_forme.data.cercle = ce;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 3:
            printf("\n=== Creation d'un rectangle ===\n");
            creer_rectangle(&r);
            nouvelle_forme.type = TYPE_RECTANGLE;
            nouvelle_forme.data.rectangle = r;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 4:
            printf("\n=== Creation d'une ellipse ===\n");
            creer_elipse(&el);
            nouvelle_forme.type = TYPE_ELIPSE;
            nouvelle_forme.data.elipse = el;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 5:
            printf("\n=== Creation d'une ligne ===\n");
            creer_trait(&t);
            nouvelle_forme.type = TYPE_TRAIT;
            nouvelle_forme.data.trait = t;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

       case 6:
            printf("\n=== Creation d'un Polygone ===\n");
            creer_polygone(&p);
            nouvelle_forme.type = TYPE_POLYGONE;
            nouvelle_forme.data.polygone = p;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 7:
            printf("\n=== Creation d'un Polyline ===\n");
            creer_polyline(&po);
            nouvelle_forme.type = TYPE_POLYLINE;
            nouvelle_forme.data.polyline = po;
            ajouter_forme(begin, end, nouvelle_forme);
            break;

        case 8:
            printf("\n=== Creation d'un Path ===\n");
            creer_path(&pa);
            nouvelle_forme.type = TYPE_PATH;
            nouvelle_forme.data.path = pa;
            ajouter_forme(begin, end, nouvelle_forme);
            break;
        
        case 9:
            quitter_programme();
            printf("\nRetour au menu principal.\n");
            break;

        default:
            printf("\nChoix invalide.\n");
            break;
    }

    return;
}
