#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "export_svg.h"

static void tracer_shape(FILE *f, const Shape_nd *s) {
    if (s == NULL || f == NULL) return;

    switch (s->type) {
        case TYPE_CARRE: {
            int x = s->data.carre.x;
            int y = s->data.carre.y;
            int size = s->data.carre.taille;
            const char *stroke = s->data.carre.couleur_trait[0] ? s->data.carre.couleur_trait : "black";
            const char *fill = s->data.carre.couleur_fond[0] ? s->data.carre.couleur_fond : "none";
            fprintf(f, "  <rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" stroke=\"%s\" fill=\"%s\" />\n",
                    x, y, size, size, stroke, fill);
            break;
        }

        case TYPE_CERCLE: {
            int cx = s->data.cercle.x;
            int cy = s->data.cercle.y;
            int r  = s->data.cercle.rayon;
            const char *stroke = s->data.cercle.couleur_trait[0] ? s->data.cercle.couleur_trait : "black";
            const char *fill = s->data.cercle.couleur_fond[0] ? s->data.cercle.couleur_fond : "none";
            fprintf(f, "  <circle cx=\"%d\" cy=\"%d\" r=\"%d\" stroke=\"%s\" fill=\"%s\" />\n",
                    cx, cy, r, stroke, fill);
            break;
        }

        case TYPE_RECTANGLE: {
            int x = s->data.rectangle.x;
            int y = s->data.rectangle.y;
            int w = s->data.rectangle.largeur;
            int h = s->data.rectangle.hauteur;
            const char *stroke = s->data.rectangle.couleur_trait[0] ? s->data.rectangle.couleur_trait : "black";
            const char *fill = s->data.rectangle.couleur_fond[0] ? s->data.rectangle.couleur_fond : "none";
            fprintf(f, "  <rect x=\"%d\" y=\"%d\" width=\"%d\" height=\"%d\" stroke=\"%s\" fill=\"%s\" />\n",
                    x, y, w, h, stroke, fill);
            break;
        }

        case TYPE_ELIPSE: {
            int cx = s->data.elipse.x;
            int cy = s->data.elipse.y;
            int rx = s->data.elipse.rayon1;
            int ry = s->data.elipse.rayon2;
            const char *stroke = s->data.elipse.couleur_trait[0] ? s->data.elipse.couleur_trait : "black";
            const char *fill = s->data.elipse.couleur_fond[0] ? s->data.elipse.couleur_fond : "none";
            fprintf(f, "  <ellipse cx=\"%d\" cy=\"%d\" rx=\"%d\" ry=\"%d\" stroke=\"%s\" fill=\"%s\" />\n",
                    cx, cy, rx, ry, stroke, fill);
            break;
        }

        case TYPE_TRAIT: {
            int x1 = s->data.trait.x1;
            int y1 = s->data.trait.y1;
            int x2 = s->data.trait.x2;
            int y2 = s->data.trait.y2;
            int sw = s->data.trait.taille > 0 ? s->data.trait.taille : 1;
            const char *stroke = s->data.trait.couleur_trait[0] ? s->data.trait.couleur_trait : "black";
            fprintf(f, "  <line x1=\"%d\" y1=\"%d\" x2=\"%d\" y2=\"%d\" stroke=\"%s\" stroke-width=\"%d\" />\n",
                    x1, y1, x2, y2, stroke, sw);
            break;
        }

        case TYPE_POLYGONE: {
            int n = s->data.polygone.nombre_sommets;
            if (n <= 0) break;
            const char *stroke = s->data.polygone.couleur_trait[0] ? s->data.polygone.couleur_trait : "black";
            const char *fill = s->data.polygone.couleur_fond[0] ? s->data.polygone.couleur_fond : "none";

            fprintf(f, "  <polygon points=\"");
            for (int i = 0; i < n; ++i) {
                if (i) fprintf(f, " ");
                fprintf(f, "%d,%d", s->data.polygone.x[i], s->data.polygone.y[i]);
            }
            fprintf(f, "\" stroke=\"%s\" fill=\"%s\" />\n", stroke, fill);
            break;
        }

        case TYPE_POLYLINE: {
            int n = s->data.polyline.nombre_sommets;
            if (n <= 0) break;
            const char *stroke = s->data.polyline.couleur[0] ? s->data.polyline.couleur : "black";

            fprintf(f, "  <polyline points=\"");
            for (int i = 0; i < n; ++i) {
                if (i) fprintf(f, " ");
                fprintf(f, "%d,%d", s->data.polyline.x[i], s->data.polyline.y[i]);
            }
            fprintf(f, "\" stroke=\"%s\" fill=\"none\" />\n", stroke);
            break;
        }

        case TYPE_PATH: {
            int n = s->data.path.nombre_sommets;
            if (n <= 0) break;
            const char *stroke = s->data.path.couleur_trait[0] ? s->data.path.couleur_trait : "black";
            int ferme = s->data.path.ferme ? 1 : 0;


            fprintf(f, "  <path d=\"");
            for (int i = 0; i < n; ++i) {
                if (i == 0)
                    fprintf(f, "M %d %d", s->data.path.x[i], s->data.path.y[i]);
                else
                    fprintf(f, " L %d %d", s->data.path.x[i], s->data.path.y[i]);
            }
            if (ferme) fprintf(f, " Z");
            fprintf(f, "\" stroke=\"%s\" ", stroke);

            if (ferme && s->data.path.couleur_fond[0]) {
                fprintf(f, "fill=\"%s\" ", s->data.path.couleur_fond);
            } else {
                fprintf(f, "fill=\"none\" ");
            }
            fprintf(f, "/>\n");
            break;
            
        }

        default:
            fprintf(f, "  <!-- Type de forme inconnu, non exporté -->\n");
            break;
    }
}

void export_svg(Shape_nd *begin, const char *filename) {
    if (filename == NULL) {
        fprintf(stderr, "export_svg: filename is NULL\n");
        return;
    }

    FILE *f = fopen(filename, "w");
    if (f == NULL) {
        fprintf(stderr, "Impossible d'ouvrir le fichier '%s' en écriture\n", filename);
        return;
    }

    fprintf(f, "<?xml version=\"1.0\" encoding=\"UTF-8\" ?>\n");
    fprintf(f, "<svg xmlns=\"http://www.w3.org/2000/svg\" version=\"1.1\" width=\"1024\" height=\"768\">\n");

    Shape_nd *cur = begin;
    while (cur != NULL) {
        tracer_shape(f, cur);
        cur = cur->next;
    }

    fprintf(f, "</svg>\n");
    fclose(f);

    printf("Export SVG terminé : %s\n", filename);
}
