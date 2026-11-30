#include "parseur.h"

//Vérifie la syntaxe et extrait les éléments de l'expression
int analyser_syntaxe(const Token tokens[],
                     Expression *expression)
{
    //Vérifie que le premier élément est un nombre
    if (tokens[0].type != TOKEN_NOMBRE)
        return 0;

    //Vérifie que le deuxième élément est un opérateur
    if (tokens[1].type != TOKEN_OPERATEUR)
        return 0;

    //Vérifie que le troisième élément est un nombre
    if (tokens[2].type != TOKEN_NOMBRE)
        return 0;

    //Vérifie qu'il n'y a pas d'autres éléments
    if (tokens[3].type != TOKEN_FIN)
        return 0;

    //Récupère les éléments de l'expression
    expression->operande1 = tokens[0].valeur;
    expression->operateur = tokens[1].operateur;
    expression->operande2 = tokens[2].valeur;

    return 1;
}
