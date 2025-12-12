#ifndef CONTRATS_H
#define CONTRATS_H

typedef struct {
    int fraises;
    int oignons;
    int mandarines;
    int soleils;
    int pommes;
    int coups_restants;
} Contrat;

// Initialise un contrat pour un niveau donné
void initialiser_contrat(Contrat *contrat, int niveau);

// Met à jour le contrat après une suppression
void maj_contrat(Contrat *contrat, char type_item, int quantite);

// Vérifie si le contrat est rempli
int contrat_rempli(Contrat *contrat);

#endif
