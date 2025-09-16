#include <stdio.h>
#include <stdlib.h>
#include <time.h>


/* Q1 1) */

void affiche_nombres(int n) {
	printf("%d : ",n);
	int i = 0;
	while (i<n) {
		i = i +1;
		printf("%d ",i);
	}
	printf("\n");
}
	


/* Q1 2) */

void affiche_nombres_decroissants(int n) {
	printf("%d : ",n);
	int i = n;
	while (0 < i) {
		printf("%d ", i);
		i--;
	}
	printf("\n");
}
	

/* Q2 */

void affiche_carres(int n) {
	printf("%d : ",n);
	int i = 0;
	while ( i*i < n ) {
		printf("%d ", i*i);
		i++;
	}
	printf("\n");
}


/* Q3 */

void affiche_carres_entre(int n,int m) {
	printf("n = %d, m = %d\n", n, m);
	int i = 0;
	while (i * i <= m) {
		if (n <= i * i) {
			printf("%d ", i * i);
		}
		i++;
	}
	printf("\n");	
}

/* Q4 */

void saisie_valeur() {
	int valeur;
	printf("entrer une valeur : ");
	scanf("%d",& valeur);
	while (valeur < 0 || 3 < valeur) {
		printf("entrer une valeur: ");
		scanf("%d",& valeur);
	}
	printf("\n");	
}

int est_premier(int n) {
	for (int i = 0; i<n ; i++) {
		

}




int main() {
	// question 1
	affiche_nombres(5);
	// question 1 2)
	affiche_nombres_decroissants(5);
	affiche_nombres_decroissants(0);
	affiche_nombres_decroissants(-5);
	// question 2
	affiche_carres(30);
	// question 3
	affiche_carres_entre(7,40);
	affiche_carres_entre(70,40);
	saisie_valeur();
	return 0;
} 


