#include <stdio.h>

#define NB_PHRASES 10
#define TAILLE_PHRASE 100

int sont_egales(char a[], char b[])
{
	int i = 0;

	while (a[i] != '\0' && b[i] != '\0')
	{
		if (a[i] != b[i])
		{
			return 0;
		}
		i++;
	}

	if (a[i] == '\0' && b[i] == '\0')
	{
		return 1;
	}

	return 0;
}

int main(void)
{
	char phrases[NB_PHRASES][TAILLE_PHRASE] = {
		"Bonjour, comment ça va ?",
		"Le temps est magnifique aujourd'hui.",
		"C'est une belle journée.",
		"La programmation en C est amusante.",
		"Les tableaux en C sont puissants.",
		"Les pointeurs en C peuvent être déroutants.",
		"Il fait beau dehors.",
		"La recherche dans un tableau est intéressante.",
		"Les structures de données sont importantes.",
		"Programmer en C, c'est génial."
	};
	char recherche[TAILLE_PHRASE];
	int i;
	int trouvee = 0;

	printf("Phrase à rechercher : ");
	scanf(" %99[^\n]", recherche);

	for (i = 0; i < NB_PHRASES; i++)
	{
		if (sont_egales(phrases[i], recherche) == 1)
		{
			trouvee = 1;
			break;
		}
	}

	if (trouvee == 1)
	{
		printf("Phrase trouvée\n");
	}
	else
	{
		printf("Phrase non trouvée\n");
	}

	return 0;
}
