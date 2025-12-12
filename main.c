#include "jeu.h"
#include <time.h>

int main() {
    srand(time(NULL));
    char matrice[LIGNES][COLONNES];
    initialiser_matrice(matrice);
    printf("Matrice initiale :\n");
    afficher_matrice(matrice);

    int suppressions = supprimer_groupes(matrice);
    printf("\nAprès suppression de %d items :\n", suppressions);
    afficher_matrice(matrice);

    return 0;
}
