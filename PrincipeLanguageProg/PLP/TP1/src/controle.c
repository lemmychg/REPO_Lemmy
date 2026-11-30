#include <stdio.h>

int main()
{
	int i;
	int compteur;

	printf("Divisibles par 4 mais pas par 6 :\n");
	compteur = 0;
	for (i = 1; i <= 1000; i++)
	{
		if (i % 4 != 0 || i % 6 == 0)
		{
			continue;
		}
		printf("%d ", i);
		compteur++;
	}
	printf("\n=> %d nombres\n\n", compteur);

	printf("Pairs et divisibles par 8 :\n");
	compteur = 0;
	i = 1;
	while (i <= 1000)
	{
		if (i % 2 == 0 && i % 8 == 0)
		{
			printf("%d ", i);
			compteur++;
		}
		i++;
	}
	printf("\n=> %d nombres\n\n", compteur);

	printf("Divisibles par 5 ou 7 mais pas par 10 :\n");
	compteur = 0;
	i = 1;
	do
	{
		if ((i % 5 == 0 || i % 7 == 0) && i % 10 != 0)
		{
			printf("%d ", i);
			compteur++;
		}
		i++;
	}
	while (i <= 1000);
	printf("\n=> %d nombres\n\n", compteur);

	i = 1;
	while (i <= 1000)
	{
		if (i % 4 == 0 && i % 6 != 0 && i % 8 == 0 && (i % 5 == 0 || i % 7 == 0) && i % 10 != 0)
		{
			printf("Premier nombre qui vérifie les 3 conditions : %d\n", i);
			break;
		}
		i++;
	}

	return 0;
}
