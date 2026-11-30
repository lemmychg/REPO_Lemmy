#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "lexer.h"

//Analyse une expression mathématique et crée une liste de tokens
int analyser_lexicale(const char *expression,
                      Token tokens[],
                      int taille)
{
    int i = 0;
    int nombre_tokens = 0;

    while (expression[i] != '\0')
    {
        //Ignore les espaces
        if (isspace((unsigned char)expression[i]))
        {
            i++;
            continue;
        }

        //Vérifie si le cara est un nombre
        if (isdigit((unsigned char)expression[i]) ||
            expression[i] == '.')
        {
            char *fin;
            double valeur = strtod(expression + i, &fin);

            if (fin == expression + i)
                return 0;

            if (nombre_tokens >= taille - 1)
                return 0;

            tokens[nombre_tokens].type = TOKEN_NOMBRE;
            tokens[nombre_tokens].valeur = valeur;
            tokens[nombre_tokens].operateur = '\0';

            nombre_tokens++;
            i = (int)(fin - expression);
        }

        //Vérifie si le cara est un opérateur
        else if (expression[i] == '+' ||
                 expression[i] == '-' ||
                 expression[i] == '*' ||
                 expression[i] == '/')
        {
            if (nombre_tokens >= taille - 1)
                return 0;

            tokens[nombre_tokens].type = TOKEN_OPERATEUR;
            tokens[nombre_tokens].operateur = expression[i];
            tokens[nombre_tokens].valeur = 0;

            nombre_tokens++;
            i++;
        }
        else
        {
            return 0;
        }
    }

    tokens[nombre_tokens].type = TOKEN_FIN;

    return nombre_tokens + 1;
}
