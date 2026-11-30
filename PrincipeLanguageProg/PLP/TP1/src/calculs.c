#include <stdio.h>

int main()
{
	int num1;
	int num2 = 0;
	char op;

	printf("Opération (+ - * / %% & | ~) : ");
	if (scanf(" %c", &op) != 1)
	{
		printf("Erreur : opération non valide.\n");
		return 1;
	}

	printf("Premier nombre : ");
	if (scanf("%d", &num1) != 1)
	{
		printf("Erreur : entier attendu.\n");
		return 1;
	}

	if (op != '~')
	{
		printf("Deuxième nombre : ");
		if (scanf("%d", &num2) != 1)
		{
			printf("Erreur : entier attendu.\n");
			return 1;
		}
	}

	switch (op)
	{
		case '+':
			printf("%d + %d = %d\n", num1, num2, num1 + num2);
			break;
		case '-':
			printf("%d - %d = %d\n", num1, num2, num1 - num2);
			break;
		case '*':
			printf("%d * %d = %d\n", num1, num2, num1 * num2);
			break;
		case '/':
			if (num2 == 0)
			{
				printf("Erreur : division par zéro.\n");
			}
			else
			{
				printf("%d / %d = %d\n", num1, num2, num1 / num2);
			}
			break;
		case '%':
			if (num2 == 0)
			{
				printf("Erreur : modulo par zéro.\n");
			}
			else
			{
				printf("%d %% %d = %d\n", num1, num2, num1 % num2);
			}
			break;
		case '&':
			printf("%d & %d = %d\n", num1, num2, num1 & num2);
			break;
		case '|':
			printf("%d | %d = %d\n", num1, num2, num1 | num2);
			break;
		case '~':
			printf("~%d = %d\n", num1, ~num1);
			break;
		default:
			printf("Erreur : opération '%c' inconnue.\n", op);
			break;
	}

	return 0;
}
