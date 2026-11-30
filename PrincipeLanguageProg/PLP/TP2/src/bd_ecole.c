#include <stdio.h>
#include <string.h>

#define NB_ETUDIANTS 3
#define NB_NOTES 3

// Création de la struct etudiant
struct etudiant {
	char nom[50];
	char prenom[30];
	char adresse[100];
	float notes[NB_NOTES];
};

int main(void) {

	struct etudiant etudiant[NB_ETUDIANTS];
	int i, j;

// Initialisation des données
		for(i=0; i<NB_ETUDIANTS; i++) {
			strcpy(etudiant[i].nom, "");
			strcpy(etudiant[i].prenom, "");
			strcpy(etudiant[i].adresse, "");
			for(j=0; j<NB_NOTES; j++) {
				etudiant[i].notes[j] = 0;
			}
		}
// Demande à l'utilisateur de saissir les informations par étudiant
	for(i=0; i<NB_ETUDIANTS; i++) {
		printf("---------- Etudiant numéro %d ----------\n", i+1);

		printf("Nom : ");
		scanf(" %49[^\n]", etudiant[i].nom);

		printf("Prénom : ");
		scanf(" %29[^\n]", etudiant[i].prenom);

		printf("Adresse : ");
		scanf(" %99[^\n]", etudiant[i].adresse);

		for(j=0; j<NB_NOTES; j++) {
			printf("Note %d : ", j + 1);
			scanf("%f", &etudiant[i].notes[j]);
		}
	}

// Liste des étudiants après saisie utilisateur

	printf("\n========== Liste des étudiantes ==========\n");

	for(i=0; i<NB_ETUDIANTS; i++) {
		printf("\nEtudiant %d\n", i + 1);
		printf("Nom : %s\n", etudiant[i].nom);
		printf("Prénom : %s\n", etudiant[i].prenom);
		printf("Adresse : %s\n", etudiant[i].adresse);
		printf("Notes :");

		for (j=0; j<NB_NOTES; j++) {
			printf(" %.2f", etudiant[i].notes[j]);
		}
		printf("\n");
	}
	return 0;
}
