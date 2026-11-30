#include<stdio.h>
#include<string.h>

int main(void){
	char premier[100];
	char deuxieme[100];

	printf("Saisissez la premiere chaine de caractères :\n");
	scanf("%s",premier);

	printf("Saisissez la deuxième chaine de caractères :\n");
	scanf("%s",deuxieme);

	//1. Calcul de la logueur d'une chaine
	printf("La taille de la première chaine '%s' est de %zu caractères.\n", premier,strlen(premier));

	//2. Copie
	strcpy(premier,deuxieme);
	printf("Après copie, les 2 chaines sont '%s' et '%s'.\n", premier, deuxieme);

	//3. Concaténation
	strcat(premier,deuxieme);
	printf("La concaténation des deux chaines donne '%s'.\n",premier);

	return 0;
}
