#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NB_COULEURS 100

typedef struct
{
	unsigned char r;
	unsigned char g;
	unsigned char b;
	unsigned char a;
} Couleur;

int main(void)
{
	Couleur couleurs[NB_COULEURS];
	Couleur distinctes[NB_COULEURS];
	int compteurs[NB_COULEURS];
	int nb_distinctes = 0;
	int valeurs_rgb[3] = {0, 128, 255};
	int valeurs_a[2] = {128, 255};
	int i;
	int j;
	int trouvee;

	srand(time(NULL));

	for (i = 0; i < NB_COULEURS; i++)
	{
		couleurs[i].r = valeurs_rgb[rand() % 3];
		couleurs[i].g = valeurs_rgb[rand() % 3];
		couleurs[i].b = valeurs_rgb[rand() % 3];
		couleurs[i].a = valeurs_a[rand() % 2];
	}

	for (i = 0; i < NB_COULEURS; i++)
	{
		trouvee = 0;
		for (j = 0; j < nb_distinctes; j++)
		{
			if (couleurs[i].r == distinctes[j].r
				&& couleurs[i].g == distinctes[j].g
				&& couleurs[i].b == distinctes[j].b
				&& couleurs[i].a == distinctes[j].a)
			{
				compteurs[j]++;
				trouvee = 1;
				break;
			}
		}

		if (trouvee == 0)
		{
			distinctes[nb_distinctes] = couleurs[i];
			compteurs[nb_distinctes] = 1;
			nb_distinctes++;
		}
	}

	printf("%d couleurs distinctes sur %d :\n\n", nb_distinctes, NB_COULEURS);
	for (i = 0; i < nb_distinctes; i++)
	{
		printf("(R=%3d, G=%3d, B=%3d, A=%3d) : %d fois\n",
			distinctes[i].r, distinctes[i].g, distinctes[i].b, distinctes[i].a, compteurs[i]);
	}

	return 0;
}
