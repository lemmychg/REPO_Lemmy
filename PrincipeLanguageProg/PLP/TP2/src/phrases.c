#include <stdio.h>
#include <string.h>

#define TAILLE_LIGNE 1024

int main(void)
{
	char nom_fichier[100];
	char phrase[200];
	char ligne[TAILLE_LIGNE];
	char *position;
	FILE *fichier;
	int numero_ligne = 0;
	int occurrences;
	int total = 0;
	int lignes_trouvees = 0;
	size_t longueur;

	printf("Nom du fichier : ");
	scanf(" %99[^\n]", nom_fichier);

	printf("Phrase à rechercher : ");
	scanf(" %199[^\n]", phrase);

	longueur = strlen(phrase);
	if (longueur == 0)
	{
		printf("Erreur : la phrase est vide.\n");
		return 1;
	}

	fichier = fopen(nom_fichier, "r");
	if (fichier == NULL)
	{
		printf("Erreur : impossible d'ouvrir le fichier '%s'.\n", nom_fichier);
		return 1;
	}

	printf("\nRésultats pour '%s' dans '%s' :\n\n", phrase, nom_fichier);

	while (fgets(ligne, TAILLE_LIGNE, fichier) != NULL)
	{
		numero_ligne++;
		ligne[strcspn(ligne, "\n")] = '\0';

		occurrences = 0;
		position = strstr(ligne, phrase);
		while (position != NULL)
		{
			occurrences++;
			position = strstr(position + longueur, phrase);
		}

		if (occurrences > 0)
		{
			printf("Ligne %3d : %d occurrence(s) | %s\n", numero_ligne, occurrences, ligne);
			total += occurrences;
			lignes_trouvees++;
		}
	}

	fclose(fichier);

	printf("\nTotal : %d occurrence(s) sur %d ligne(s) (%d lignes lues).\n", total, lignes_trouvees, numero_ligne);

	return 0;
}
