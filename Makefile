CC = gcc
CFLAGS = -std=c99 -Wall -Wextra
OBJDIR = bin
BINDIR = bin

# Liste de tous les fichiers source (.c)
SRCS = Forme/carre.c \
	   Forme/cercle.c \
	   Forme/rectangle.c \
	   Forme/elipse.c \
	   Forme/trait.c \
	   Forme/polygone.c \
	   Forme/polyline.c \
	   Forme/path.c \
	   Forme/quitter.c \
	   groupe.c \
	   Creation.c \
	   export_svg.c \
	   Shape.c \
       Main.c

# Conversion automatique en fichiers objets (.o)
OBJS = $(SRCS:.c=.o)
OBJS := $(patsubst %,$(OBJDIR)/%,$(OBJS))

# Nom de l’exécutable final
TARGET = $(BINDIR)/main

# Création des dossiers nécessaires (bin, bin/Forme)
$(shell mkdir -p $(OBJDIR)/Forme)

# Règle principale (par défaut)
all: build

# Construction du programme
build: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

# Compilation des .c en .o dans bin/
$(OBJDIR)/%.o: %.c
	@mkdir -p $(dir $@)   # crée le dossier cible si besoin
	$(CC) $(CFLAGS) -c $< -o $@

# Nettoyage des fichiers compilés
clean:
	rm -rf $(OBJDIR)/*.o $(OBJDIR)/Forme/*.o $(TARGET)

.PHONY: all build clean
