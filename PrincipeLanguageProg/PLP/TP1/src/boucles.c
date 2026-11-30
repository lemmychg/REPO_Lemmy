#include <stdio.h>

int main(){
    	int taille;
    	int i, j;

    	do
    	{
        	printf("Entrez une taille (< 10) : ");
        	scanf("%d", &taille);
    	}
	while (taille < 1 || taille >= 10);

    	printf("\nVersion for :\n");
    	for (i = 1; i <= taille; i++)
    	{
        	for (j = 1; j <= i; j++)
        	{
            		if (j == 1 || j == i || i == taille)
                	{
				printf("*");
            		}
			else
			{
                		printf("#");
			}

            		if (j < i)
			{
                		printf(" ");
			}
        	}
        	printf("\n");
    	}

    	printf("\nVersion while :\n");
    	i = 1;
    	while (i <= taille)
    	{
        	j = 1;
        	while (j <= i)
        	{
            		if (j == 1 || j == i || i == taille)
                	{
				printf("*");
			}
            		else
			{
                		printf("#");
			}

            		if (j < i)
			{
                		printf(" ");
            		}
			j++;
        	}
        	printf("\n");
        	i++;
    	}

    	return 0;
}
