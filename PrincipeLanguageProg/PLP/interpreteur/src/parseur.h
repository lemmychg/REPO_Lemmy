#ifndef PARSEUR_H
#define PARSEUR_H

#include "lexer.h"

typedef struct
{
    double operande1;
    double operande2;
    char operateur;
} Expression;

//Analyse les tokens et construit une expression
int analyser_syntaxe(const Token tokens[],
                     Expression *expression);

#endif
