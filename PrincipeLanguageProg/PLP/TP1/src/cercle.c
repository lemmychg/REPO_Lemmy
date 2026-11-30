#include <stdio.h>

int main(){
	float rayon;
	float pi = 3.14159;
	printf("Entrez le rayon de votre cercle :\n");
	scanf("%f",&rayon);
	float aire = pi * rayon * rayon;
	float perimetre = 2 * pi * rayon;
	printf("Votre cercle de rayon %f a pour aire %f et pour perimetre %f.\n",rayon,aire,perimetre);
	return 0;
}
