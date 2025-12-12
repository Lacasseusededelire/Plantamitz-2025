#ifndef COULEURS_H
#define COULEURS_H
#include <windows.h>

// Ici on définit les codes couleurs pour chaque couleurs pour SetConsoleTextAttribute de windows.h
#define NOIR 0
#define BLEU_FONCE 1
#define VERT_FONCE 2
#define TURQUOISE 3
#define ROUGE_FONCE 4
#define VIOLET 5
#define VERT_CACA_DOIE 6
#define GRIS_CLAIR 7
#define GRIS_FONCE 8
#define BLEU_FLUO 9
#define VERT_FLUO 10
#define TURQUOISE_CLAIR 11
#define ROUGE_FLUO 12
#define VIOLET_CLAIR 13
#define JAUNE 14
#define BLANC 15

//Ici on définit les couleurs associées à chaque item du projet
#define COULEUR_SOLEIL JAUNE
#define COULEUR_FRAISE ROUGE_FLUO
#define COULEUR_POMME VERT_FLUO
#define COULEUR_OIGNON VIOLET_CLAIR
#define COULEUR_MANDARINE BLEU_FLUO
//On crée la fonction Color pour changer la couleur de fond et la couleur du texte
void Color(int couleurDuTexte, int couleurDeFond);

#endif
