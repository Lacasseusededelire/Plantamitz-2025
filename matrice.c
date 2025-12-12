#include "matrice.h"
#include "couleurs.h"
#include "curseur.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

// Initialise la matrice avec des items aléatoires
void initialiser_matrice(char matrice[LIGNES][COLONNES]) {
    srand(time(NULL)); // Initialise le générateur de nombres aléatoires
    for (int i = 0; i < LIGNES; i++) {
        for (int j = 0; j < COLONNES; j++) {
            int h = rand() % 5;
            switch (h) {
                case 0: matrice[i][j] = 'S'; break;
                case 1: matrice[i][j] = 'F'; break;
                case 2: matrice[i][j] = 'P'; break;
                case 3: matrice[i][j] = 'O'; break;
                case 4: matrice[i][j] = 'M'; break;
            }
        }
    }
}

// Affiche la matrice avec les couleurs
void afficher_matrice(char matrice[LIGNES][COLONNES]) {
    for (int lig = 0; lig < LIGNES; lig++) {
        for (int col = 0; col < COLONNES; col++) {
            // Positionne le curseur
            gotoligcol(lig, col);

            // Applique la couleur en fonction de l'item
            switch (matrice[lig][col]) {
                case 'S': Color(COULEUR_SOLEIL, NOIR); break;
                case 'F': Color(COULEUR_FRAISE, NOIR); break;
                case 'P': Color(COULEUR_POMME, NOIR); break;
                case 'O': Color(COULEUR_OIGNON, NOIR); break;
                case 'M': Color(COULEUR_MANDARINE, NOIR); break;
                default: Color(BLANC, NOIR); break;
            }

            // Affiche l'item
            printf("%c", matrice[lig][col]);
        }
    }

    // Réinitialise la couleur à la fin
    Color(BLANC, NOIR);
}
