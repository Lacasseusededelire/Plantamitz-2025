#ifndef MATRICE_H
#define MATRICE_H

#define LIGNES 25
#define COLONNES 45

// Initialise la matrice avec des items aléatoires
void initialiser_matrice(char matrice[LIGNES][COLONNES]);

// Affiche la matrice
void afficher_matrice(char matrice[LIGNES][COLONNES]);

// Supprime les groupes de 3+ items et applique la gravité
int supprimer_groupes(char matrice[LIGNES][COLONNES]);

#endif
