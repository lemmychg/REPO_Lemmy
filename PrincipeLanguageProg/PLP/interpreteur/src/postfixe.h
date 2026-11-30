#ifndef POSTFIXE_H
#define POSTFIXE_H

#include <stddef.h>

// Convertit une expression en notation postfixée
int convertir_postfixe(const char *expression, char *sortie, size_t taille);

// Évalue une expression en notation postfixée
int evaluer_postfixe(const char *expression, double *resultat);

#endif
