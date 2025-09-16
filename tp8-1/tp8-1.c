#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef enum jour { LUNDI, MARDI, MERCREDI, JEUDI,
					VENDREDI, SAMEDI, DIMANCHE } JOUR;

typedef enum mois { JANVIER, FEVRIER, MARS, AVRIL, MAI, JUIN,
					JUILLET, AOUT, SEPTEMBRE, OCTOBRE, NOVEMBRE,
					DECEMBRE } MOIS;

struct date {
	int jour;
	MOIS mois;
	int annee;
};


void affiche_jour (JOUR j) {
	
	switch(j){
		case LUNDI:
		printf("LUNDI");
		break;
		case MARDI:
		printf("MARDI");
		break;
		case MERCREDI:
		printf("MERCREDI");
		break;
		case JEUDI:
		printf("JEUDI");
		break;
		case VENDREDI:
		printf("VENDREDI");
		break;
		case SAMEDI:
		printf("SAMEDI");
		break;
		case DIMANCHE:
		printf("DIMANCHE");
		break;
		
	}
	printf("\n");
}


struct date cree_date(int jour, MOIS mois, int annee) {
	struct date result = {jour, mois, annee};
	return result;
	
}

void afficher(struct date d) {
	printf("%02d/%02d/%4d\n", d.jour, d.mois, d.annee);
}

int date_egales (struct date date1, struct date date2) {
	return date1.jour == date2.jour && 
	       date1.mois == date2.mois && 
	       date1.annee == date2.annee;
}

int nombre_jour_mois(MOIS mois, int annee) {
	return 0;
}

int date_valide(struct date date2){
	if ((date2.jour > 31) && (date2.mois == 1 || date2.mois == 3 || date2.mois == 5 ||
	date2.mois == 7 || date2.mois == 8 || date2.mois == 10 || date2.mois == 12)) {
		return 1;
	}
	if ((date2.jour > 30) && (date2.mois == 4 || date2.mois == 6 || date2.mois == 9 ||
	date2.mois == 11)) {
		return 1;
	}
	if (date2.jour > 28 && date2.mois == 2) {
		return 1;
	}
	return 0;
}

int main() {
	
	//affiche_jour(0);
	struct date d = cree_date(4, 10, 2024);
	afficher(d);
	
	struct date d1 = cree_date(4, 10, 2024);
	struct date d2 = cree_date(4, 10, 2024);
	struct date d3 = cree_date(14, 10, 2024);
	printf("%d\n", date_egales(d1, d2));
	printf("%d\n", date_egales(d1, d3));
	
	struct date d4 = cree_date(28, 2, 2024);
	printf("%d\n", date_valide(d4));
	
	return 0;
}
