#ifndef SAUVEGARDE_H
#define SAUVEGARDE_H
#include <stdio.h>
// Sauvegarde la progression dans un fichier
void sauvegarder_progression(char *nom_joueur, int niveau, int score, int vies);

// Charge la progression depuis un fichier
void charger_progression(char *nom_joueur, int *niveau, int *score, int *vies);

#endif
