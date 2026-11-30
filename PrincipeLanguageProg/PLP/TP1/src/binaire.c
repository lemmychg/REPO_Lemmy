#include <stdio.h>

int main()
{
	int nombre;
	int n;
	int bits[32];
	int nb_bits = 0;
	int i;

	printf("Entrez un entier positif ou nul : ");
	if (scanf("%d", &nombre) != 1)
	{
		printf("Erreur : entier attendu.\n");
		return 1;
	}

	if (nombre < 0)
	{
		printf("Erreur : le nombre doit être positif ou nul.\n");
		return 1;
	}

	n = nombre;

	if (n == 0)
	{
		bits[0] = 0;
		nb_bits = 1;
	}

	while (n > 0)
	{
		bits[nb_bits] = n % 2;
		n = n / 2;
		nb_bits++;
	}

	printf("%d en binaire : ", nombre);
	for (i = nb_bits - 1; i >= 0; i--)
	{
		printf("%d", bits[i]);
	}
	printf("\n");

	return 0;
}
