#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include "lexer.h"
#include "parseur.h"
#include "evaluation.h"
#include "postfixe.h"

/**
 * Programme qui simule un interpréteur de commandes simple.
 * Il lit les commandes utilisateur et les traite en fonction de leur contenu.
 */

// Déclaration des fonctions de traitement des commandes
int traiter_echo(const char *arguments);
int traiter_quit(const char *arguments);
int afficher_version(const char *arguments);
int afficher_aide(const char *arguments);
int afficher_date(const char *arguments);

// Structure pour associer une commande à une fonction
typedef struct
{
    const char *nom;
    int prefixe;
    int (*fonction)(const char *);
} Commande;

// Tableau contenant les commandes disponibles
Commande commandes[] =
{
    {"echo ", 1, traiter_echo},
    {"afficher ", 1, traiter_echo},
    {"quit", 0, traiter_quit},
    {"quitter", 0, traiter_quit},
    {"help", 0, afficher_aide},
    {"aide", 0, afficher_aide},
    {"version", 0, afficher_version},
    {"date", 0, afficher_date}
};

// Compare deux chaînes sans tenir compte de la casse
int comparer_sans_casse(const char *a, const char *b, int longueur)
{
    for (int i = 0; i < longueur; i++)
    {
        if (tolower((unsigned char)a[i]) !=
            tolower((unsigned char)b[i]))
            return 0;

        if (a[i] == '\0' || b[i] == '\0')
            return a[i] == b[i];
    }

    return 1;
}

// Traite la commande echo
int traiter_echo(const char *arguments)
{
    printf("Echo: %s\n", arguments);
    return 1;
}

// Traite la commande quit
int traiter_quit(const char *arguments)
{
    (void)arguments;
    printf("Arrêt...\n");
    return 0;
}

// Affiche la version de l'interpréteur
int afficher_version(const char *arguments)
{
    (void)arguments;
    printf("Interpréteur de commandes - Version 1.0\n");
    return 1;
}

// Affiche les commandes disponibles
int afficher_aide(const char *arguments)
{
    (void)arguments;

    printf("Commandes disponibles :\n");
    printf("  echo <texte> : affiche un texte\n");
    printf("  afficher <texte> : affiche un texte\n");
    printf("  help / aide : affiche cette aide\n");
    printf("  version : affiche la version\n");
    printf("  date : affiche la date actuelle\n");
    printf("  quit / quitter : ferme l'interpréteur\n");
    printf("  A + B : effectue un calcul\n");

    return 1;
}

// Affiche la date actuelle
int afficher_date(const char *arguments)
{
    (void)arguments;

    time_t maintenant = time(NULL);
    struct tm *date_actuelle = localtime(&maintenant);

    if (date_actuelle == NULL)
    {
        printf("Impossible de récupérer la date.\n");
        return 1;
    }

    char texte[100];

    if (strftime(texte, sizeof(texte),
                 "%d/%m/%Y %H:%M:%S", date_actuelle) == 0)
    {
        printf("Impossible d'afficher la date.\n");
        return 1;
    }

    printf("%s\n", texte);
    return 1;
}

// Évalue une expression mathématique
int traiter_expression(const char *commande)
{
    Token tokens[MAX_TOKENS];
    Expression expression;
    double resultat;

    // Analyse lexicale du TP3
    int nombre_tokens = analyser_lexicale(
        commande, tokens, MAX_TOKENS);

    // Si l'expression correspond au format A opérateur B
    if (nombre_tokens > 0 &&
        analyser_syntaxe(tokens, &expression))
    {
        // Évaluation avec le module du TP3
        if (!evaluer_expression(&expression, &resultat))
        {
            printf("Erreur : division par zéro ou opération invalide.\n");
            return 1;
        }

        printf("%g\n", resultat);
        return 1;
    }

    // Conversion de l'expression infixée en postfixée
    char postfixe[1024];

    if (!convertir_postfixe(commande, postfixe, sizeof(postfixe)))
        return 0;

    // Évaluation de l'expression postfixée
    if (!evaluer_postfixe(postfixe, &resultat))
    {
        printf("Expression mathématique invalide.\n");
        return 1;
    }

    printf("%g\n", resultat);
    return 1;
}

int main()
{
    int continuer = 1;

    // Boucle principale qui lit et traite les commandes utilisateur
    while (continuer)
    {
        printf("> ");

        // Buffer pour stocker la commande utilisateur
        char commande[1024];

        // Lit la commande utilisateur
        if (fgets(commande, sizeof(commande), stdin) == NULL)
        {
            printf("\n");
            break;
        }

        // Enlève le caractère de fin de ligne
        commande[strcspn(commande, "\n")] = 0;

        int commande_reconnue = 0;

        // Parcourt le tableau des commandes
        for (unsigned int i = 0;
             i < sizeof(commandes) / sizeof(commandes[0]);
             i++)
        {
            int longueur = (int)strlen(commandes[i].nom);

            if (commandes[i].prefixe)
            {
                if (comparer_sans_casse(
                    commande, commandes[i].nom, longueur))
                {
                    continuer = commandes[i].fonction(
                        commande + longueur);

                    commande_reconnue = 1;
                    break;
                }
            }
            else if (comparer_sans_casse(
                         commande, commandes[i].nom, longueur) &&
                     commande[longueur] == '\0')
            {
                continuer = commandes[i].fonction("");
                commande_reconnue = 1;
                break;
            }
        }

        // Si aucune commande n'est reconnue, essayer un calcul
        if (!commande_reconnue)
        {
            if (!traiter_expression(commande))
            {
                printf("Commande non reconnue ou expression invalide.\n");
            }
        }

        printf("\n");
    }

    return 0;
}
