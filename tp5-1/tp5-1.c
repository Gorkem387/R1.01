#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

void plus_grande_valeur(){
	int nb;
	int valeur;
	int max = -1;
	int rang_max = -1;
	printf("entrer le nombre de valeurs : ");
	scanf("%d", &nb);
	for (int i = 1; i<=nb ; i++) {
		printf("entrer une valeur : ");
		scanf("%d", &valeur);
		if (max < valeur){
			max = valeur;
			rang_max = i;
			
		}
	}
	printf("la plus grande valeur est %d, c'est la %d ème valeur de la liste\n" 
	,max, rang_max);
}

void arret_si_negatif(){
	int nb;
	int valeur;
	int max = -1;
	int rang_max = -1;
	printf("entrer le nombre de valeurs : ");
	scanf("%d", &nb);
	for (int i = 1; i<=nb ; i++) {
		printf("entrer une valeur : ");
		scanf("%d", &valeur);
		if (max < valeur){
			max = valeur;
			rang_max = i;
		}
	}
	printf("la plus grande valeur est %d, c'est la %d ème valeur de la liste\n" 
	,max, rang_max);
}

struct date {
	int jour;
	int mois;
	int annee;
};

struct date cree_date(int jour, int mois, int annee) {
	struct date result = {jour, mois , annee};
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

int nombre_jour_mois(int mois, int annee) {
	return 0;
}

int main() {
	//plus_grande_valeur();
	//arret_si_negatif();
	
	struct date d = cree_date(4, 10, 2024);
	afficher(d);
	
	struct date d1 = cree_date(4, 10, 2024);
	struct date d2 = cree_date(4, 10, 2024);
	struct date d3 = cree_date(14, 10, 2024);
	printf("%d\n", date_egales(d1, d2));
	printf("%d\n", date_egales(d1, d3));
	
	return 0;
}

