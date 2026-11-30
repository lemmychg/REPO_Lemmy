#include "evaluation.h"

//Effectue le calcul correspondant à l'opérateur
int evaluer_expression(const Expression *expression,
                       double *resultat)
{
    switch (expression->operateur)
    {
        case '+':
            *resultat = expression->operande1 +
                        expression->operande2;
            break;

        case '-':
            *resultat = expression->operande1 -
                        expression->operande2;
            break;

        case '*':
            *resultat = expression->operande1 *
                        expression->operande2;
            break;

        case '/':
            if (expression->operande2 == 0)
                return 0;

            *resultat = expression->operande1 /
                        expression->operande2;
            break;

        default:
            return 0;
    }

    return 1;
}
