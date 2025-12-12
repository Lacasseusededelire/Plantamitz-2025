#include "couleurs.h"
#include <stdio.h>

int main() {
    //je teste chaque couleurs créées dans le couleurs.h comme constantes
    Color(COULEUR_SOLEIL, NOIR);
    printf("Soleil (S) - Jaune\n");

    Color(COULEUR_FRAISE, NOIR);
    printf("Fraise (F) - Rouge fluo\n");

    Color(COULEUR_POMME, NOIR);
    printf("Pomme (P) - Vert fluo\n");

    Color(COULEUR_OIGNON, NOIR);
    printf("Oignon (O) - Violet clair\n");

    Color(COULEUR_MANDARINE, NOIR);
    printf("Mandarine (M) - Bleu fluo\n");

    //je réinitialise la couleur au noir
    Color(BLANC, NOIR);
    return 0;
}