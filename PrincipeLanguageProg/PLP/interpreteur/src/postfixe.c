#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "postfixe.h"

#define MAX_PILE 100

//Retourne la priorité
int priorite(char operateur)
{
    if (operateur == '+' || operateur == '-')
        return 1;

    if (operateur == '*' || operateur == '/')
        return 2;

    return 0;
}

//Vérifie si un cara est un opérateur
int est_operateur(char c)
{
    return c == '+' || c == '-' || c == '*' || c == '/';
}


int convertir_postfixe(const char *expression, char *sortie, size_t taille)
{
    char pile[MAX_PILE];
    int sommet = -1;
    int position = 0;

    sortie[0] = '\0';

    for (int i = 0; expression[i] != '\0';)
    {
        //Ignorer les espaces
        if (isspace((unsigned char)expression[i]))
        {
            i++;
            continue;
        }

        //Lecture d'un nombre
        if (isdigit((unsigned char)expression[i]) || expression[i] == '.')
        {
            char nombre[50];
            int j = 0;

            while (isdigit((unsigned char)expression[i]) ||
                   expression[i] == '.')
            {
                if (j >= 49)
                    return 0;

                nombre[j++] = expression[i++];
            }

            nombre[j] = '\0';

            int n = snprintf(sortie + position,
                             taille - position, "%s ", nombre);

            if (n < 0 || (size_t)n >= taille - position)
                return 0;

            position += n;
        }

        //Parenthèse ouverte
        else if (expression[i] == '(')
        {
            if (sommet >= MAX_PILE - 1)
                return 0;

            pile[++sommet] = expression[i++];
        }

        //Parenthèse fermée
        else if (expression[i] == ')')
        {
            while (sommet >= 0 && pile[sommet] != '(')
            {
                if (position + 2 > (int)taille)
                    return 0;

                sortie[position++] = pile[sommet--];
                sortie[position++] = ' ';
            }

            if (sommet < 0)
                return 0;

            sommet--;
            i++;
        }

        //Opérateur
        else if (est_operateur(expression[i]))
        {
            char operateur = expression[i];

            while (sommet >= 0 &&
                   pile[sommet] != '(' &&
                   priorite(pile[sommet]) >= priorite(operateur))
            {
                if (position + 2 > (int)taille)
                    return 0;

                sortie[position++] = pile[sommet--];
                sortie[position++] = ' ';
            }

            if (sommet >= MAX_PILE - 1)
                return 0;

            pile[++sommet] = operateur;
            i++;
        }
        else
        {
            return 0;
        }
    }

    //Vider la pile
    while (sommet >= 0)
    {
        if (pile[sommet] == '(')
            return 0;

        if (position + 2 > (int)taille)
            return 0;

        sortie[position++] = pile[sommet--];
        sortie[position++] = ' ';
    }

    if (position > 0)
        position--;

    sortie[position] = '\0';

    return 1;
}


int evaluer_postfixe(const char *expression, double *resultat)
{
    double pile[MAX_PILE];
    int sommet = -1;

    int i = 0;

    while (expression[i] != '\0')
    {
        //Ignorer les espaces
        if (isspace((unsigned char)expression[i]))
        {
            i++;
            continue;
        }

        //Lecture de nombre
        if (isdigit((unsigned char)expression[i]) ||
            expression[i] == '.')
        {
            char *fin;
            double nombre = strtod(expression + i, &fin);

            if (fin == expression + i || sommet >= MAX_PILE - 1)
                return 0;

            pile[++sommet] = nombre;
            i = (int)(fin - expression);
        }

        //Lecture opérateur
        else if (est_operateur(expression[i]))
        {
            if (sommet < 1)
                return 0;

            double b = pile[sommet--];
            double a = pile[sommet--];

            double valeur;

            switch (expression[i])
            {
                case '+':
                    valeur = a + b;
                    break;

                case '-':
                    valeur = a - b;
                    break;

                case '*':
                    valeur = a * b;
                    break;

                case '/':
                    if (b == 0)
                        return 0;

                    valeur = a / b;
                    break;

                default:
                    return 0;
            }

            pile[++sommet] = valeur;
            i++;
        }
        else
        {
            return 0;
        }
    }

    if (sommet != 0)
        return 0;

    *resultat = pile[sommet];

    return 1;
}
