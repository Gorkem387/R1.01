#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX_DOMINO 6
#define TOTAL 6

// Q1

int est_triplet (int a, int b, int c) {
	return a*a + b*b == c*c;
}

// Q2

void test_triplet(){
	int tout_est_ok = 1;
	if (!est_triplet(3,4,5)){
		printf("3,4,5 n'est pas un triplet\n");
		tout_est_ok = 0;
	}
	if (!est_triplet(63,16,65)){
		printf("63,16,65 n'est pas un triplet\n");
		tout_est_ok = 0;
	}
	if (tout_est_ok){
		printf("tout est ok\n");
	}
}

// Q3

void affiche_triplet (int n){
	for (int i = 1; i<n; i++){
		for (int j = i; j<n; j++) {
			for (int k = j; k<n; k++){
				if (est_triplet(i,j,k)){
					printf("%2d,%2d,%2d\n",i,j,k);
				}
			}
		}
	}
	
}

// Q4

int nb_triplet (int n){
	int nb = 0;
		for (int i = 1; i<n; i++){
		for (int j = i; j<n; j++) {
			for (int k = j; k<n; k++){
				if (est_triplet(i,j,k)){
				nb = nb +1;
				}
			}
		}
	}
	printf("%2d\n", nb);
	return 0;
}

// EXO 2
// Q1

void affiche_dominos() {
	for (int i = 0; i<= MAX_DOMINO; i++) {
		for (int j = 0; j<= MAX_DOMINO; j++) {
			printf("[%d,%d]",i,j);
		}
		printf("\n");
	}
	printf("\n");
}

// Q2

void affiche_dominos_sans_doublon () {
	for (int i = 0; i<= MAX_DOMINO; i++) {
		for (int j = i; j<= MAX_DOMINO; j++) {
			printf("[%d,%d]",i,j);
		}
		printf("\n");
	}
	printf("\n");
}

// Q3

void affiche_dominos_egal_a () {
	for (int i = 0; i<= MAX_DOMINO; i++) {
		for (int j = i; j<= MAX_DOMINO; j++) {
			if (i+j==TOTAL) {
				printf("[%d,%d]",i,j);
			}	
		}
	}
	printf("\n");
	printf("\n");
}

// Q4




// Renforcement
// Q1

void affiche_romain(int n) {
		if (n == 1) {
		printf("I");
	}
		if (n == 2) {
		printf("II");
	}
		if (n == 3) {
		printf("III");
	}
		if (n == 4) {
		printf("IV");
	}
		if (n == 5) {
		printf("V");
	}
		if (n == 6) {
		printf("VI");
	}
		if (n == 7) {
		printf("VII");
	}
		if (n == 8) {
		printf("VIII");
	}
		if (n == 9) {
		printf("IX");
	}
	printf("\n");
}



int main () {
	printf("%d\n", est_triplet(3,4,5));
	printf("%d\n", est_triplet(4,5,6));
	test_triplet();
	affiche_triplet(19);
	nb_triplet(19);
	affiche_dominos();
	affiche_dominos_sans_doublon ();
	affiche_dominos_egal_a ();
	affiche_romain(1);
	return 0;
}

