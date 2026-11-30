
#ifndef LEXER_H
#define LEXER_H

#define MAX_TOKENS 100

typedef enum
{
    TOKEN_NOMBRE,
    TOKEN_OPERATEUR,
    TOKEN_FIN
} TypeToken;

typedef struct
{
    TypeToken type;
    double valeur;
    char operateur;
} Token;

//Analyse l'expression et retourne ses tokens
int analyser_lexicale(const char *expression,
                      Token tokens[],
                      int taille);

#endif
